#include <vector>
#include <list>

template <
    typename T,
    template <typename> class Container = std::vector
>
class Nec {
    Container<T> m_data;
};

int main()
{
    Nec<int> x;  //m_data is  std::vector<int>
    Nec<int, std::list> y; //m_data is  std::list<int>
    Nec<double, std::vector> z; //m_data is  std::vector<double>
}

