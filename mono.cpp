#include "mono.hpp"

#include <string>
#include <sstream>

int welcome() {
        std::cout << std::endl << std::endl;
        std::cout << "==============================================" << std::endl;
        std::cout << "  Welcome to Jack's Strength Tracker Program! " << std::endl;
        std::cout << "==============================================" << std::endl << std::endl;
        std::cout << "This program helps you set and track your powerlifting one-rep max goals" << std::endl;
        std::cout << "for Bench Press, Squat, and Deadlift. Using this program, you can log your" << std::endl;
        std::cout << "lifts and monitor your progress toward achieving your goals." << std::endl << std::endl;
        std::cout << "Instructions:" << std::endl;
        std::cout << "- Visit the Goals Page and set your one-rep max goals for each lift." << std::endl;
        std::cout << "- On your training days, record your one rep max on the Exercise Log page."  << std::endl;
        std::cout << "(Not recommended more than once per week)" << std::endl;
        std::cout << "- Check the Progress Page to track your strength improvements in relation to your goal." << std::endl << std::endl;
        std::cout << "Type 1 to continue to the Home Page." << std::endl;
        std::cout << "Type 2 to exit the program." << std::endl;
        int choice = intValidation(2, 1);
        return choice;
}

int homePage() {

        std::cout << "====================================" << std::endl;
        std::cout << "              Home Page             " << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Type 1 to return to welcome/ instructions page:" << std::endl << std::endl;
        std::cout << "Type 2 to close the program" << std::endl;
        //if data is present cout last lift was recorded xxx endl endl
        std::cout << "Type 3 to set/edit your goals" << std::endl;
        std::cout << "Type 4 to record your workout" << std::endl;
        std::cout << "Type 5 to view your progress" << std::endl;
        int choice = intValidation(5,1);
        return choice;
};

void exLog() {
        std::cout << std::endl << std::endl;
        int choice;
        bool end = false;

while (end == false) {
        std::cout << "==============================" << std::endl;
        std::cout << "        Exercise Log          " << std::endl;
        std::cout << "==============================" << std::endl;
        std::cout << "Type 1 to return to the home page:" << std::endl << std::endl;
        std::cout << "Instructions: Select a lift and type the data of your workout" << std::endl;
        std::cout << "(To get the most out of this program, you need to be consistent)" << std::endl << std::endl;
        std::cout << "Select your lift:" << std::endl;
        std::cout << "Type 2 for Bench Press." << std::endl;
        std::cout << "Type 3 for Squat." << std::endl;
        std::cout << "Type 4 for Dead Lift." << std::endl;
        choice = intValidation(4,1);
        if (choice == 1) {
                end = true;
        }
       else if (choice == 2) {
               bool iend = false;
               workout tempworkout;
do {
        std::cout << "You selected Bench Press" << std::endl << std::endl;
        tempworkout.type = 'b';
        date tempdate = enterDate(); // gets date in tempdate struct
        tempworkout.day = tempdate.day;
        tempworkout.month = tempdate.month;
        tempworkout.year = tempdate.year;
        std::cout << "enter the weight";
        tempworkout.weight = intValidation(600,45);
        std::cout << "You entered:" << tempworkout.month << "/" << tempworkout.day << "/" << tempworkout.year << std::endl;
        std::cout << "Weight:" << tempworkout.weight << std::endl << std::endl;
        std::cout << "Is this correct?" << std::endl;
        std::cout << "Type 1 for yes" << std::endl;
        std::cout << "Type 2 to reenter" << std::endl;
        int ichoice = intValidation(2,1);
        if (ichoice == 1) {
                iend = true;
        }
}while (iend == false);

                std::ofstream ofile("data.csv", std::ios::app);
                ofile << tempworkout.type << "," << tempworkout.weight << "," << tempworkout.day << "," << tempworkout.month << "," << tempworkout.year << "\n";
                std::cout << "Workout logged! Visit the Progress Page to check your progress." << std::endl << std::endl;
                ofile.close();
        }
        else if (choice == 3) {
                bool iend = false;
                workout tempworkout;
                do {
                        std::cout << "You selected Squat:" << std::endl << std::endl;
                        tempworkout.type = 's';
                        date tempdate = enterDate(); // gets date in tempdate struct
                        tempworkout.day = tempdate.day;
                        tempworkout.month = tempdate.month;
                        tempworkout.year = tempdate.year;
                        std::cout << "Enter the weight" << std::endl;
                        tempworkout.weight = intValidation(600,45);
                        std::cout << "You entered:" << tempworkout.month << "/" << tempworkout.day << "/" << tempworkout.year << std::endl;
                        std::cout << "Weight:" << tempworkout.weight << std::endl << std::endl;
                        std::cout << "Is this correct?" << std::endl;
                        std::cout << "Type 1 for yes" << std::endl;
                        std::cout << "Type 2 to reenter" << std::endl;
                        int ichoice = intValidation(2,1);
                        if (ichoice == 1) {
                                iend = true;
                        }
                }while (iend == false);

                std::ofstream ofile("data.csv", std::ios::app);
                ofile << tempworkout.type << "," << tempworkout.weight << "," << tempworkout.day << "," << tempworkout.month << "," << tempworkout.year << "\n";
                std::cout << "Workout logged! Visit the Progress Page to check your progress." << std::endl << std::endl;
                ofile.close();
        }
        else if (choice == 4) {
                bool iend = false;
                workout tempworkout;
                do {
                        std::cout << "You selected Deadlift" << std::endl << std::endl;
                        workout tempworkout; //creates struct to be saved in csv
                        tempworkout.type = 'd';
                        date tempdate = enterDate(); // gets date in tempdate struct
                        tempworkout.day = tempdate.day;
                        tempworkout.month = tempdate.month;
                        tempworkout.year = tempdate.year;
                        std::cout << "enter the weight";
                        tempworkout.weight = intValidation(600,45);
                        std::cout << "You entered:" << tempworkout.month << "/" << tempworkout.day << "/" << tempworkout.year << std::endl;
                        std::cout << "Weight:" << tempworkout.weight << std::endl << std::endl;
                        std::cout << "Is this correct?" << std::endl;
                        std::cout << "Type 1 for yes" << std::endl;
                        std::cout << "Type 2 to reenter" << std::endl;
                        int ichoice = intValidation(2,1);
                        if (ichoice == 1) {
                                iend = true;
                        }
                }while (iend == false);
                std::ofstream ofile("data.csv", std::ios::app);
                ofile << tempworkout.type << "," << tempworkout.weight << "," << tempworkout.day << "," << tempworkout.month << "," << tempworkout.year << "\n";
                std::cout << "Workout logged! Visit the Progress Page to view your progress." << std::endl << std::endl;
                ofile.close();
        }
}
};

void progress() {

        int topweight = 0;
        bool exit = false;
        int goal;
        goals tempgoals = retrieveGoals();
        std::vector<workout> list;
        while (exit == false) {
                std::cout << std::endl << std::endl;
                std::cout << "====================================" << std::endl;
                std::cout << "            Progress Page           " << std::endl;
                std::cout << "====================================" << std::endl;
                std::cout << "Type 1 to return to the home page:" << std::endl << std::endl;
                std::cout << "Instructions: Select the lift to view your records and check your progress:" << std::endl;
                std::cout << "Type 2 for Bench Press." << std::endl;
                std::cout << "Type 3 for Squat." << std::endl;
                std::cout << "Type 4 for Dead Lift." << std::endl;
                int choice = intValidation(5,1);
                if (choice == 1) {
                        exit = true;
                }
                else if (choice == 2) {
                        list = retrieveWorkouts('b');
                        std::cout << "You Selected Bench Press:" << std::endl;
                        std::cout << "Your goal is " << tempgoals.bench << " pounds" << std::endl;
                        goal = tempgoals.bench;
                }
                else if (choice == 3) {
                        list = retrieveWorkouts('s');
                        std::cout << "You Selected Squat:" << std::endl;
                        std::cout << "Your goal is " << tempgoals.squat << " pounds" << std::endl;
                        goal = tempgoals.squat;
                }
                else if (choice == 4) {
                        list = retrieveWorkouts('d');
                        std::cout << "You Selected Dead Lift:" << std::endl;
                        std::cout << "Your goal is " << tempgoals.deadlift << " pounds" << std::endl;
                        goal = tempgoals.deadlift;
                }

                int size = list.size();// display
                for (int i = 0; i < size; i++) {
                        std::cout << "Date:" << list[i].month << "/" << list[i].day << "/" << list[i].year << std::endl;
                        std::cout << "Weight:" << list[i].weight << std::endl << std::endl;
                        if (list[i].weight > topweight){
                                topweight = list[i].weight;
                        }
                }
                int diffrence = goal - topweight;
                std::cout << "You are " << diffrence << " pounds away from your goal" << std::endl;
        }
}

void goalPage() {

        std::string choice;
        std::string line;
        std::string bpress;
        std::string squat;
        std::string dlift;
        int ibpress;
        int isquat;
        int idlift;
        bool exit = false;
        bool changed = false;

while (exit == false) {
        std::cout << std::endl << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "              Goal Page             " << std::endl;
        std::cout << "====================================" << std::endl;
        std::cout << "Type 1 to return to the home page:" << std::endl << std::endl;
        std::cout << "Instructions: Type the number that corresponds with the lift. You will have the option to set/ edit the goal." << std::endl << std::endl;
        std::cout << "Select your goal:" << std::endl;
        std::ifstream ifile("goals.csv");
        std::getline(ifile, line);
        std::stringstream goalstream(line);  // Create a stringstream to split the line
        std::getline(goalstream, bpress, ','); // Split by comma
        std::getline(goalstream, squat, ',');
        std::getline(goalstream, dlift, ',');


                std::cout << "Type 2 for Bench Press" << std::endl;
                std::cout << "Type 3 for Squat" << std::endl;
                std::cout << "Type 4 for Dead Lift" << std::endl << std::endl;
                int input = intValidation(4,1);
                if (input == 1) {
                 exit = true;
                }
                else if (input == 2) {
                        std::cout << "You selected Bench Press:" << std::endl;
                        if (bpress != "0") {
                                std::cout << "Your current goal is:" << bpress << std::endl;
                                std::cout << "Type 1 to keep" << std::endl;
                                std::cout << "Type 2 to delete" << std::endl;
                                int schoice = intValidation(3, 1);
                                if (schoice == 1) {
                                }
                                else if (schoice == 2) {
                                        std::cout << "Are you sure you want to delete this goal?" << std::endl;
                                        std::cout << "Type 1 to confirm delete" << std::endl;
                                        std::cout << "Type 2 to keep" << std::endl;
                                        int schoice2 = intValidation(2, 1);
                                        if (schoice2 == 1) {
                                                bpress = "0";
                                                std::cout << "Deleted" << std::endl;
                                        };

                                }
                        }
                        else {
                                std::cout << "No goal set!" << std::endl;
                                std::cout << "Type a goal (In pounds):";
                                ibpress = intValidation(700,45);
                                bpress = std::to_string(ibpress);
                                changed = true;
                        }
                }
                else if (input == 3) {
                        std::cout << "You selected Squat:" << std::endl;
                        if (dlift != "0") {
                                std::cout << "Your current goal is:" << squat << std::endl;
                                std::cout << "Type 1 to keep" << std::endl;
                                std::cout << "Type 2 to delete" << std::endl;
                                int schoice = intValidation(3, 1);
                                if (schoice == 1) {
                                }
                                else if (schoice == 2) {
                                        std::cout << "Are you sure you want to delete this goal?" << std::endl;
                                        std::cout << "Type 1 to confirm delete" << std::endl;
                                        std::cout << "Type 2 to keep" << std::endl;
                                        int schoice2 = intValidation(2, 1);
                                        if (schoice2 == 1) {
                                                squat = "0";
                                                std::cout << "Deleted" << std::endl;
                                        };

                                }
                        }
                        else {
                                std::cout << "No goal set!" << std::endl;
                                std::cout << "Type a goal (In pounds):";
                                isquat = intValidation(700,45);
                                squat = std::to_string(isquat);
                                changed = true;
                        }
                }
                else if (input == 4) {
                        std::cout << "You selected deadlift:" << std::endl;
                        if (dlift != "0") {
                                std::cout << "Your current goal is:" << dlift << std::endl;
                                std::cout << "Type 1 to keep" << std::endl;
                                std::cout << "Type 2 to delete" << std::endl;
                                int schoice = intValidation(3, 1);
                                if (schoice == 1) {
                                }
                                else if (schoice == 2) {
                                        std::cout << "Are you sure you want to delete this goal?" << std::endl;
                                        std::cout << "Type 1 to confirm delete" << std::endl;
                                        std::cout << "Type 2 to keep" << std::endl;
                                        int schoice2 = intValidation(2, 1);
                                        if (schoice2 == 1) {
                                                dlift = "0";
                                                std::cout << "Deleted" << std::endl;
                                        };

                                }
                        }
                        else {
                                std::cout << "No goal set!" << std::endl;
                                std::cout << "Type a goal (In pounds):";
                                idlift = intValidation(700,45);
                                dlift = std::to_string(idlift);
                                changed = true;
                        }

                }
        std::ofstream ofile("goals.csv");
        ofile << bpress << "," << squat << "," << dlift << "\n";
        if (changed == true){
                std::cout << "Goal Set!" << std::endl << std::endl;
        }
        ofile.close();
};


}


int intValidation(int max, int min) {
        int input;
        bool valid = false;
        do{
                std::cin >> input;
                if (std::cin.fail() or input > max or input < min) {
                        std::cin.clear();
                        std::cin.ignore(1000, '\n');
                        std::cout << "Invalid input." << std::endl;
                }
                else valid = true;
        }while (valid == false);
        return input;
}

date enterDate() {
        date fdate;
        std::string input;
        std::cout << "Enter the date (MM/DD/YYYY): " << std::endl;
        std::cout << "enter the month:" << std::endl;
        fdate.month = intValidation(12, 1);
        std::cout << "enter the day:" << std::endl;
        fdate.day = intValidation(31, 1);
        std::cout << "enter the year:" << std::endl;
        fdate.year = intValidation(2025,2025);
        return fdate;
}

std::vector<workout> retrieveWorkouts(char type) {
        workout tempworkout;
        std::vector<workout> workouts;
        std::string line;
        std::string temp;
        std::ifstream ifile("data.csv");
        while (std::getline(ifile, line)){
                std::stringstream workoutstream(line); // Create a stringstream to split the line
                std::getline(workoutstream, temp, ',');
                tempworkout.type = temp[0];
                std::getline(workoutstream, temp, ',');
                tempworkout.weight = std::stoi(temp);
                std::getline(workoutstream, temp, ',');
                tempworkout.day = std::stoi(temp);
                std::getline(workoutstream, temp, ',');
                tempworkout.month = std::stoi(temp);
                std::getline(workoutstream, temp, ',');
                tempworkout.year = std::stoi(temp);
                if (tempworkout.type == type) {
                        workouts.push_back(tempworkout);
                }
        }
        return workouts;
}

goals retrieveGoals(){
        std::string line;
        goals tempgoals;
        std::string bpress;
        std::string squat;
        std::string dlift;
        std::ifstream ifile("goals.csv");
        std::getline(ifile, line);
        std::stringstream goalstream(line);  // Create a stringstream to split the line
        std::getline(goalstream, bpress, ','); // Split by comma
        std::getline(goalstream, squat, ',');
        std::getline(goalstream, dlift, ',');
        tempgoals.bench = std::stoi(bpress);
        tempgoals.squat = std::stoi(squat);
        tempgoals.deadlift = std::stoi(dlift);
        return tempgoals;
}