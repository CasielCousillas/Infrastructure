#ifndef TIMER_RAII
#define TIMER_RAII

#include <chrono>
#include <iostream>

class TimerRAII{
private:
    using clock = std::chrono::steady_clock;

    std::string _name;
    clock::time_point _start_point;

public: 
    TimerRAII(std::string name) : _name(std::move(name)), _start_point(clock::now()){}

    ~TimerRAII(){
        auto elapsed_time = std::chrono::duration<double, std::milli>(
            clock::now() - _start_point).count();
        
        std::cout << _name << ": " << elapsed_time << "ms\n";
    }
};

#endif