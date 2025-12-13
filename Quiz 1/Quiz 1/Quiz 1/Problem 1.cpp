//
//  Problem 1.cpp
//  Quiz 1
//
//  Created by mia 
//

#include "Problem 1.hpp"
#include <iostream>
using namespace std;

int main() {

    // Total minutes in a day
    int totalDayMinutes = 1440;

    // Activity minutes
    int sleep = 450;        // 7 hrs 30 min
    int classes = 180;      // 3 hrs
    int homework = 135;     // 2 hrs 15 min
    int meals = 90;         // 1 hr 30 min
    int gym = 60;           // 1 hr
    int fun = 225;          // 3 hrs 45 min
    int commuting = 60;     // 1 hr

    // Calculations
    int productiveMinutes = classes + homework + gym;
    int leisureMinutes = fun + meals;
    int usedMinutes = sleep + classes + homework + meals + gym + fun + commuting;
    int remainingMinutes = totalDayMinutes - usedMinutes;

    // Conversions to hours and minutes
    int sleepH = sleep / 60;
    int sleepM = sleep % 60;

    int classH = classes / 60;
    int classM = classes % 60;

    int homeworkH = homework / 60;
    int homeworkM = homework % 60;

    int mealH = meals / 60;
    int mealM = meals % 60;

    int gymH = gym / 60;
    int gymM = gym % 60;

    int funH = fun / 60;
    int funM = fun % 60;

    int commuteH = commuting / 60;
    int commuteM = commuting % 60;

    int productiveH = productiveMinutes / 60;
    int productiveM = productiveMinutes % 60;

    int leisureH = leisureMinutes / 60;
    int leisureM = leisureMinutes % 60;

    int remainingH = remainingMinutes / 60;
    int remainingM = remainingMinutes % 60;

    double productivePercent = (productiveMinutes / 1440.0) * 100;

    // Output
    cout << "================ MY PRODUCTIVE DAY SIMULATION ================\n\n";

    cout << "Activity Breakdown:\n";
    cout << "Sleep:\t\t\t" << sleepH << " hrs " << sleepM << " min\n";
    cout << "Classes:\t\t" << classH << " hrs " << classM << " min\n";
    cout << "Homework:\t\t" << homeworkH << " hrs " << homeworkM << " min\n";
    cout << "Meals:\t\t\t" << mealH << " hrs " << mealM << " min\n";
    cout << "Gym:\t\t\t" << gymH << " hrs " << gymM << " min\n";
    cout << "Fun Time:\t\t" << funH << " hrs " << funM << " min\n";
    cout << "Commuting:\t\t" << commuteH << " hrs " << commuteM << " min\n";
    cout << "Other:\t\t\t" << remainingH << " hrs " << remainingM << " min\n";

    cout << "\n--------------------------------------------------------------\n";
    cout << "Total Time Used:\t24 hrs 0 min\n";
    cout << "Productive Time:\t" << productiveH << " hrs " << productiveM << " min\n";
    cout << "Leisure Time:\t\t" << leisureH << " hrs " << leisureM << " min\n";
    cout << "Remaining Time:\t\t" << remainingH << " hrs " << remainingM << " min\n\n";

    cout << "You used " << productivePercent << "% of your day productively!\n";
    cout << "Great job — can you do better tomorrow?\n";

    cout << "\n==============================================================\n";

    return 0;
}
