#include <type_traits>

template <
    typename T,
    template <typename> class Transform
>
using Apply = Transform<T>;

using T1 = Apply<int, std::add_pointer_t>;
using T2 = Apply<int, std::add_const_t>;
using T3 = Apply<int&, std::remove_reference_t>;

static_assert(std::is_same_v<T1, int*>);
static_assert(std::is_same_v<T2, const int>);
static_assert(std::is_same_v<T3, int>);
