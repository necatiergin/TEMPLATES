#include <type_traits>
#include <optional>
#include <memory>

template <typename Source, typename NewType>
struct Rebind;

template <
    template <typename> class C,
    typename OldType,
    typename NewType
>
struct Rebind<C<OldType>, NewType> {
    using type = C<NewType>;
};

template <typename Source, typename NewType>
using Rebind_t = typename Rebind<Source, NewType>::type;

using R1 = Rebind_t<std::optional<int>, double>;
using R2 = Rebind_t<std::shared_ptr<int>, char>;

static_assert(
    std::is_same_v<R1, std::optional<double>>
    );

static_assert(
    std::is_same_v<R2, std::shared_ptr<char>>
    );
