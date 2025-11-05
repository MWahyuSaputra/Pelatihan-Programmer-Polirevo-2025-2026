#include <iostream>
using namespace std;

class Animal {
    public:
        virtual void sound() {
        cout << "This animal makes a sound." << endl;
        }
    };

    class Dog : public Animal {
        public:
        void sound() override {
        cout << "The dog barks." << endl;
        }
    };

    class Cat : public Animal {
        public:
        void sound() override {
        cout << "The cat meows." << endl;
    }
};

int main() {
    Animal animal;
    Dog dog;
    Cat cat;
    animal.sound();
    // Output: This animal makes a sound.
    dog.sound();
    // Output: The dog barks.
    cat.sound();
    // Output: The cat meows.
return 0;
}