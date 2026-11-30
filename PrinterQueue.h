
#ifndef PRINTQUEUE_H
#define PRINTQUEUE_H

#include <string>
#include <vector>

struct PrintJob
{
    std::string name;
    int pages;
};

class PrintQueue
{
private:
    std::vector<PrintJob> jobs;
    std::vector<PrintJob>::size_type next = 0;

public:
    void addJob(const std::string& name, int pages);
    std::string processNext();
    void showWaiting() const;
};

#endif
