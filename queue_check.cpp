
#include "PrinterQueue.h"
#include <iostream>

int main()
{
    PrintQueue queue;

    // Add two documents
    queue.addJob("Lab Report", 2);
    queue.addJob("Essay", 3);

    // Display all waiting documents
    std::cout << "Waiting jobs:" << std::endl;
    queue.showWaiting();

    // Process the first document
    std::cout << "\nPrinted "
              << queue.processNext() << std::endl;

    // Display the remaining documents
    std::cout << "\nWaiting jobs:" << std::endl;
    queue.showWaiting();

    return 0;
}
