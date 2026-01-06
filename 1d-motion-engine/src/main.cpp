#include <iostream>
#include <chrono>
#include <thread>


int main(){
    /*
        need to keep track of position and velocity
        then update the position at every fixed time step
        finally print the position at each step
    */
    double position = 0.0;
    double velocity = 1.0;
    double acceleration = 0.2;
    double dt = 0.1;
    
    for(size_t i = 100; i >= 0; --i){
        velocity += acceleration * dt;
        position += velocity * dt;

        std::cout << "The car is at " << position << "m\n";

        std::this_thread::sleep_for (std::chrono::seconds(1));
    }




}