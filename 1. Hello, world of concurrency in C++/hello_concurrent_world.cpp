#include <iostream> 
#include <thread> 

void hello(){
    std::cout << "Hello Concurrent World\n";
}

int main(){
    // Every Thread has to have an initial function
    std::thread t(hello);
    
    // Main waits For thread to finish before continuing
    t.join();
    return 0;
}