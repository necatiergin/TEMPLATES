#include <type_traits>

template <typename T>
using Ptr = T*;

template <typename T>
using Ref = T&;

template <typename T>
using Array = T[10];

template <typename T>
using Const = const T;

template <template <typename> class C>
struct Nec {
    C<int> mx;
};

static_assert(std::is_same_v<
    decltype(Nec<Ptr>::mx), int*>);

static_assert(std::is_same_v<
    decltype(Nec<Ref>::mx), int&>);

static_assert(std::is_same_v<
    decltype(Nec<Array>::mx), int[10]>);

static_assert(std::is_same_v<
    decltype(Nec<Const>::mx), const int>);
