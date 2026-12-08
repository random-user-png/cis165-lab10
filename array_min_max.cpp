#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    const int SIZE = 5;
    int values[SIZE], smallest_value, largest_value;
    std::srand(std::time(0));
    for(int i = 0; i < SIZE; i++)
    {
        values[i] = std::rand()%17;
    }

    smallest_value = values[0];
    largest_value = values[0];
    for(int i = 0; i < SIZE; i++)
    {
        if (values[i] < smallest_value)
        {
            smallest_value = values[i];
        }
        if (values[i] > largest_value)
        {
            largest_value = values[i];
        }
    }
    
    std::cout<<"Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout<<values[i]<<" ";
    }
    std::cout<<std::endl<<"Smallest value: "<<smallest_value<<std::endl<<"Largest value: "<<largest_value;

    return 0;
}