#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <mutex>
#include <clocale>
#include <future>

using std::cout;
using std::endl;
using std::thread;
using namespace std::chrono_literals;



class Paint {
public:
    void print() {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << "#";
                std::this_thread::sleep_for(1s);
            }
            cout << endl;
        }
        
    }


};

int main() {
    Paint p;
    thread t(&Paint::print, &p);
    
    std::future<void> future = std::async(std::launch::deferred, &Paint::print, &p);
    t.join();
    cout << "Start new thread(async)" << endl;
    future.get();
}