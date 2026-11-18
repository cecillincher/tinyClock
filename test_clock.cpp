#include <iostream>
#include "UIClock.h"
#include <chrono>
#include <thread>


int loopydoopy(){
    UIClock clockyClock; //ok you gotta figure out how to instantiate this. Apparently the cool kids don't use new in C++ anymore.

    while (&clockyClock){ 

        std::cout << "Time: " << clockyClock.getTime() << std::endl;

        // Sleep for 1 second before printing the time again
        std::this_thread::sleep_for(std::chrono::seconds(1));
 
        //We are never going anywhere
    }


    return 0;
}



int main (int argc, char *argv[]) {
    std::cout << "Hello, World! Be careful out there!" << std::endl;
    std::cout << "This is a test of the clock class. It should print the current time." << std::endl;
        
    loopydoopy();

    return 0;
}