#include <type_traits>

template <typename T>
struct Data {};

template <template <typename = int> class C>
struct Nec {
    C<> mx;
};

Nec<Data> x; // mx is Data<int>
static_assert(std::is_same_v<decltype(x.mx), Data<int>>);
