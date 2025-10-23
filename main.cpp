#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

// Function to create a delay (animation effect)
void delay(int milliseconds) {
    this_thread::sleep_for(chrono::milliseconds(milliseconds));
}

// Function to show simple "running" animation
void runAnimation() {
    cout<<"wolf is running";
    for (int i = 0; i < 5; i++) {
            cout<<".";
            cout.flush();
            delay(500);
    }
    cout<<endl;
}

// Function to show trap animation
void trapAnimation() {
    cout<<"Trap triggered!";
    for (int i = 0; i < 3; i++) {
            cout<<"!";
            cout.flush();
            delay(300);
    }
    cout<<endl;
}

// Function to show rabbit animation
void rabbitAnimation() {
    cout<<"Rabbit caught Hooray";
    for (int i = 0; i < 3; i++) {
            cout<<"i";
            cout.flush();
            delay(300);
    }
}

int main() {
    string playerName;
    int lives = 5;
    int score = 0;
    char choice;

    cout<<"============================================================================================\n";
    cout<<"WOLF PROFOUND HUNTING GAME WITH VISUAL EFFECTS\n";
    cout<<"Enter your wolf name: ";
    cin>> playerName;

    cout<<"\nHello, "<<playerName<<"! You have" <<lives<<"lives.\n";
    cout<<"Catch  rabbits and avoid traps!\n";

    while (lives > 0) {
            runAnimation(); // wolf running effect

    cout<<"\nChoose a direction (L for Left/ R for Right): ";
    cin>>choice;
    choice = toupper(choice);

    int randomEvent = rand() % 2; // 0 = rabbits, 1 = trap

    if (randomEvent == 0) {
        rabbitAnimation();
        score += 10;
    }else{
        trapAnimation();
        lives--;
    }

    cout<<"Lives: "<<lives<<" | score: "<<score<<endl;
    cout<<"-------------------------------------------------------------------------------------------\n";
    delay(500); // pause before the next round begins
    }

    cout<<"\nGame Over, "<<playerName<<"!\n";
    cout<<"Your final score: "<<score<<endl;
    cout<<"Thank You For Playing!\n";
    cout<<"=============================================================================================\n";

    return 0;
}
