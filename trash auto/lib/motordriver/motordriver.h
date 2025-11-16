#include <Arduino.h>

struct HBridgePinSet{
    int q1pin;
    int q2pin;
    int q3pin;
    int q4pin;
} ;

class HBridgeMotor {
public:
    // Constructor
    HBridgeMotor() {};
    HBridgeMotor(int in1Pin, int in2Pin, int in3Pin, int in4Pin)
        : q1(in1Pin), q2(in2Pin), q3(in3Pin), q4(in4Pin) {}
        HBridgeMotor(const HBridgePinSet &set)
        : q1(set.q1pin), q2(set.q2pin), q3(set.q3pin), q4(set.q4pin) {}

    // Call from setup()
    void begin() {
        pinMode(q1, OUTPUT);
        pinMode(q2, OUTPUT);
        pinMode(q3, OUTPUT);
        pinMode(q4, OUTPUT);
    }

    // Move reverse (close) (speed = 0–255)
    void reverse() {
        stop();
        digitalWrite(q4, HIGH);
        digitalWrite(q1, LOW);
    }

    // Move forward (open) (speed = 0–255)
    void forward() {
        stop();
        digitalWrite(q3, HIGH);
        digitalWrite(q2, LOW);
    }

    // Stop the motor (coast)
    void stop() {
        digitalWrite(q1, HIGH);
        digitalWrite(q2, HIGH);
        digitalWrite(q3, LOW);
        digitalWrite(q4, LOW);
        
    }// Stop the motor (brake)
    void brake() {
        //turn off low side first
        digitalWrite(q3, LOW);
        digitalWrite(q4, LOW);
        //then turn on high side
        digitalWrite(q1, LOW);
        digitalWrite(q2, LOW);
        
        
    }


private:
    int q1, q2, q3, q4;


};

// digitalWrite is an arduino thing that tells digital pins to turn on (high; 5 volts) or off (low)

