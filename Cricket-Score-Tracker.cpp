#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Player {
    string name;
    int runs;
    int balls;
};

int main(){
    vector<Player> team;
    string name; int runs, balls;
    int choice;
    cout << "=== Cricket Score Tracker - Hammad ===\n";
    while(true){
        cout << "\n1. Add Player Score\n2. Show Scorecard\n3. Total Score\n4. Exit\nChoose: ";
        cin >> choice;
        if(choice==1){
            cout << "Player Name: "; cin >> name;
            cout << "Runs: "; cin >> runs;
            cout << "Balls: "; cin >> balls;
            team.push_back({name, runs, balls});
            cout << "Added!\n";
        }
        else if(choice==2){
            for(auto &p: team){
                double sr = (p.balls>0) ? (double)p.runs/p.balls*100 : 0;
                cout << p.name << " - " << p.runs << " (" << p.balls << ") Strike Rate: " << sr << "\n";
            }
        }
        else if(choice==3){
            int totalRuns=0, totalBalls=0;
            for(auto &p: team){ totalRuns+=p.runs; totalBalls+=p.balls; }
            cout << "\nTOTAL: " << totalRuns << "/" << team.size() << " in " << totalBalls << " balls\n";
            if(totalBalls>0) cout << "Run Rate: " << (double)totalRuns/totalBalls*6 << "\n";
        }
        else if(choice==4) break;
    }
    return 0;
}
