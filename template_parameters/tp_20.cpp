#include <concepts>
#include <vector>
#include <list>
#include <optional>
#include <utility>

template <
    template <typename...> class C,
    typename T
>
concept PushBackContainer =
    requires(C<T>&container, T value) {
    container.push_back(std::move(value));
};

template <
    typename T,
    template <typename...> class C
>
    requires PushBackContainer<C, T>
class Collection {
public:
    void add(T value)
    {
        m_data.push_back(std::move(value));
    }

private:
    C<T> m_data;
};

Collection<int, std::vector> x;    // Valid
Collection<int, std::list> y;      // Valid

// Collection<int, std::optional> z; // Constraint failure
