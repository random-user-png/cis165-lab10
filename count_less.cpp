#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    const int SIZE = 10;
    int values[SIZE], target, counter;
    std::srand(std::time(0));
    for(int i = 0; i < SIZE; i++)
    {
        values[i] = std::rand()%17;
    }

    counter = 0;
    std::cout<<"Enter a target value. ";
    std::cin>>target;

    for(int i = 0; i < SIZE; i++)
    {
        if (values[i] < target)
        {
            counter++;
        }
    }
    
    std::cout<<"Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout<<values[i]<<" ";
    }
    std::cout<<std::endl<<"Target: "<<target<<std::endl<<"Count: "<<counter;

    return 0;
}