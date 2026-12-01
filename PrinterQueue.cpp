
#include "PrinterQueue.h"
#include <iostream>

void PrintQueue::addJob(const std::string& name, int pages)
{
    PrintJob job;

    job.name = name;
    job.pages = pages;

    jobs.push_back(job);
}


std::string PrintQueue::processNext()
{
    if (next == jobs.size())
    {
        return "";
    }

    std::string name = jobs[next].name;
    next++;

    return name;
}

void PrintQueue::showWaiting() const
{
    if (next == jobs.size())
    {
        std::cout << "Queue is empty" << std::endl;
        return;
    }

    for (auto i = next; i < jobs.size(); i++)
    {
        std::cout << jobs[i].name << " - "
                  << jobs[i].pages << " pages"
                  << std::endl;
    }
}