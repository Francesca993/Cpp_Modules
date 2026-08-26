#include "RPN.hpp"

int main(int argc, char** argv)
{
    if (argc != 2)
    {
        std::cout << "Usage ./BTC <values>" << std::endl;
        return (0);
    }

    try
    {
        RPN calc;
        int res = calc.evaluate(argv[1]);
        std::cout << res << std::endl;
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return(0);
    
}