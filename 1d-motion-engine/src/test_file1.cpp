#include <iostream>
#include <thread>
#include <mutex>


// multithreading important so we can do multiple tasks at the same time vs one at a time

void shout_it() {
    for(int i{0}; i <= 10; ++i)
        std::cout << "worker1";
}

void shout_it2() {
    for(int i{0}; i <= 10; ++i)
        std::cout << "worker2";
}


int main() {
    std::thread worker1{shout_it};
    std::thread worker2{shout_it2};

    worker1.join();
    worker2.join();
}