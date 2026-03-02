#include <iostream>
#include <thread>
#include <chrono>


#define RED_TEXT "\033[1;31m"
#define YELLOW_TEXT "\033[1;33m"
#define GREEN_TEXT "\033[1;32m"
#define RESET_TEXT "\033[0m"

enum class LightState { RED, YELLOW, GREEN };

class TrafficLight {
private:
    
    LightState currentState; 

    
    void wait(int seconds) const {
        std::this_thread::sleep_for(std::chrono::seconds(seconds));
    }

public:
    
    TrafficLight() : currentState(LightState::RED) {}

    void run() {
        while (true) {
            switch (currentState) {
                case LightState::RED:
                    std::cout << RED_TEXT << "[ STOP ] Red Light - 5s" << RESET_TEXT << std::endl;
                    wait(5);
                    currentState = LightState::GREEN;
                    break;

                case LightState::GREEN:
                    std::cout << GREEN_TEXT << "[ GO ] Green Light - 5s" << RESET_TEXT << std::endl;
                    wait(5);
                    currentState = LightState::YELLOW;
                    break;

                case LightState::YELLOW:
                    std::cout << YELLOW_TEXT << "[ CAUTION ] Yellow Light - 2s" << RESET_TEXT << std::endl;
                    wait(2);
                    currentState = LightState::RED;
                    break;
            }
        }
    }
}; 

int main() {
    TrafficLight myTrafficLight;
    std::cout << "--- Traffic Light Simulation Started ---" << std::endl;
    myTrafficLight.run();
    return 0;
}
