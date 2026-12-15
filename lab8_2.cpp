#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, id, movie, day, reply;

    getline(cin, name);
    getline(cin, id);
    getline(cin, movie);
    getline(cin, day);
    getline(cin, reply);

    int gear = stoi(id.substr(0, 2)) - 12;

    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << endl;

    cout << "?????: Fahsai: Wow!!! " << name
         << " is a really cool name." << endl;

    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << endl;

    cout << name << ": Fahsai: I think you may be GEAR "
         << gear << ". I have a free movie ticket for you." << endl;

    cout << "Fahsai: Let's go to the cinema together!!!" << endl;

    cout << "Fahsai: What movie do you want to watch?" << endl;

    cout << name << ": Fahsai: So....which day are you free to go with me?" << endl;

    cout << name << ": Fahsai: " << day
         << "....that is OK!!! I'm looking forward to watching "
         << movie << " with you." << endl;

    cout << name << ": Fahsai: 555+ see you " << day
         << ". Bye Bye \\(^ ^)/" << endl;

    return 0;
}