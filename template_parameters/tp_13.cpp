#include <type_traits>

template <typename T>
using Ptr = T*;

template <template <typename> class C>
struct Nec {
    C<int> mx;
};

Nec<Ptr> x;

static_assert(std::is_same_v<decltype(x.mx), int*>);
