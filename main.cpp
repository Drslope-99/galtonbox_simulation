#include <iostream>
#include <string>
#include <cstdlib>

void generateBallPaths(std::string [] ,int, int);
void displayBallPaths(std::string [], int);
void displayBallSlots(std::string[], int[], int, int);

int main(){
    srand(time(NULL));

    std::cout << "Enter the number of balls: ";
    unsigned balls;
    std::cin >> balls;

    std::cout << "Enter the number of slots in the bean machine: ";
    unsigned s;
    std::cin >> s;

    const int ballCount = balls;
    const int slotCount = s;
    std::string ballPaths[ballCount];
    int slotPositions[ballCount] = {}; 
    
    // generate the path for all the balls and display it
    generateBallPaths(ballPaths, ballCount, slotCount);
    displayBallPaths(ballPaths, ballCount);
    
   std::cout << "\n\n";
 
    return 0;
}

//function that generates the balls random paths
void generateBallPaths(std::string ballPaths[], int balls, int slots){
    std::string paths;
    char direction;
    
    for(int i = 0; i < balls; i++){
         paths = "";
        for(int j = 0; j < slots - 1; j++){
           //random number b/w 1 and 10 ball moves Left(L) if odd and Right(R) if even
           int random = 1 + rand() % 10;
           direction = random % 2 == 0 ? 'R':'L';
           paths = paths + direction;
        } 
        ballPaths[i] = paths;
    }
    
}

void displayBallPaths(std::string ballPaths[], int size){
    for(int i = 0; i < size; i++){
        std::cout << ballPaths[i] << "\n";
    }
}

