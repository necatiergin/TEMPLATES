#include <vector>
#include <list>
#include <iostream>

template <
    template <typename...> class C,
    typename T
    >
void print_container(const C<T>& container)
{
    for (const auto& elem : container)
        std::cout << elem << ' ';

    std::cout << '\n';
}

int main()
{
    std::vector<int> vec{1, 2, 3};
    std::list<double> lst{1.2, 3.4, 5.6};

    print_container(vec);
    print_container(lst);
}
