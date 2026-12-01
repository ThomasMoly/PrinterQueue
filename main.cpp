#include "PrinterQueue.h"
#include <iostream>
#include <string>

int main()
{
    PrintQueue queue;
    std::string choice;

    while (true)
    {
        std::cout << "\nPrinter Queue Simulator\n"
                  << "1. Add job\n"
                  << "2. Process next\n"
                  << "3. Show waiting jobs\n"
                  << "4. Quit\n"
                  << "Choose an option: ";

        if (!std::getline(std::cin, choice) || choice == "4")
        {
            std::cout << "Goodbye!\n";
            break;
        }

       if (choice == "1")
{
    std::string name;
    std::cout << "Document name: ";
    if (!std::getline(std::cin, name))
        break;

    if (name.find_first_not_of(" \t") == std::string::npos)
    {
        std::cout << "Enter a document name.\n";
        continue;
    }

    std::string input;
    std::cout << "Number of pages (1-999): ";
    if (!std::getline(std::cin, input))
        break;

    if (input.empty() || input.size() > 3)
    {
        std::cout << "Enter a page count from 1 to 999.\n";
        continue;
    }

    int pages = 0;
    for (char digit : input)
    {
        if (digit < '0' || digit > '9')
        {
            pages = 0;
            break;
        }
        pages = pages * 10 + (digit - '0');
    }

    if (pages == 0)
    {
        std::cout << "Enter a page count from 1 to 999.\n";
        continue;
    }

    queue.addJob(name, pages);
    std::cout << "Added " << name << ".\n";
}
else if (choice == "2")
{
    std::string printed = queue.processNext();
    if (printed.empty())
        std::cout << "Queue is empty.\n";
    else
        std::cout << "Printed " << printed << ".\n";
}
else if (choice == "3")
{
    queue.showWaiting();
}
        else
        {
            std::cout << "Please choose 1, 2, 3, or 4.\n";
        }
    }

    return 0;
}
