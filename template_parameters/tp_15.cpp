template <typename T>
using Ptr = T*;

template <typename T>
struct A {};

template <template <typename> class C>
struct B {};

//A<Ptr>       a1;  // Invalid
A<Ptr<int>>  a2;  // Valid

B<Ptr>       b1;  // Valid
//B<Ptr<int>>  b2;  // Invalid
