#include<iostream>
#include<string>
#include <stdexcept>


int function(std::string str, int forbidden_length) 
{
    if ((int)str.length() == forbidden_length) 
    {
        throw std::runtime_error ("You have entered a word of forbidden length! Goodbye");
    }
    return str.length();
}
int main()
{
	
    int forbidden_length;
    std::cout << "Enter the forbidden length: ";
    std::cin >> forbidden_length;
   

    while (true) 
    {
        std::string input;
        std::cout << "Enter a word: ";
        std::cin >> input;

        try 
        {
            int length = function(input, forbidden_length);
            std::cout << "The length of the word \"" << input << "\" is " << length << std::endl;
        }
        catch (const std::exception& err)
        {
            std::cout << err.what() << std::endl;
            break;
        }
    }
	return EXIT_SUCCESS;
};