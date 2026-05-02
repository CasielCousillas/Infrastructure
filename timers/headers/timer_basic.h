#ifndef TIMER_BASIC
#define TIMER_BASIC

#include <chrono>

class Timerbasic{
private:
    using clock = std::chrono::steady_clock;

    clock::time_point start_point;

public:
    Timerbasic() : start_point(clock::now()){}

    void reset(){
        start_point = clock::now();
    }

    auto elapsed(){
        return clock::now() - start_point;
    }
};

#endif