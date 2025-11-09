//
// Created by plank on 10/31/2025.
//

#ifndef MONO_HPP
#define MONO_HPP
#include <iostream>
#include <fstream>
#include <vector>

struct workout{
    char type;
    int weight;
    int day;
    int month;
    int year;
};

struct date{
    int day;
    int month;
    int year;
};

struct goals {
    int bench;
    int squat;
    int deadlift;
};

int welcome();
int homePage();
void exLog();
void progress();
void goalPage();
int intValidation(int max, int min);
date enterDate();
goals retrieveGoals();
std::vector<workout> retrieveWorkouts(char type);
#endif //MONO_HPP
