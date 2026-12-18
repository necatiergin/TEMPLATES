#include <iostream>
#include <utility>

template <typename T>
struct ConsoleLogger {
    void log(const T& value) const
    {
        std::cout << "Value: " << value << '\n';
    }
};

template <typename T>
struct NullLogger {
    void log(const T&) const noexcept
    {
        // Do nothing
    }
};

template <
    typename T,
    template <typename> class LoggingPolicy = NullLogger
>
class ValueHolder {
public:
    void set(T value)
    {
        m_value = std::move(value);
        m_logger.log(m_value);
    }

private:
    T m_value{};
    [[no_unique_address]] LoggingPolicy<T> m_logger;
};

int main()
{
    ValueHolder<int, ConsoleLogger> x;
    ValueHolder<int, NullLogger> y;

    x.set(42);
    y.set(56);
}
