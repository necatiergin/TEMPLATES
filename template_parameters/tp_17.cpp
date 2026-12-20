#include <tuple>
#include <type_traits>

template <
    template <typename> class Transform,
    typename... Ts
>
using TransformAll = std::tuple<Transform<Ts>...>;

using Result = TransformAll<
    std::add_pointer_t,
    int,
    double,
    char
>;

static_assert(std::is_same_v<
    Result,
    std::tuple<int*, double*, char*>
>);
