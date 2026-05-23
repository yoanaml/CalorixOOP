#pragma once

#include <string>
#include "../Enums.h"

class Exercise {
private:
    int exerciseId;
    std::string name;
    double caloriesBurnedPerHour;
    MuscleGroup muscleGroup;

public:
    Exercise();

    Exercise(int id,
        const std::string& name,
        double calories,
        MuscleGroup muscleGroup);

    std::string getName() const;
    double getCaloriesBurnedPerHour() const;
    MuscleGroup getMuscleGroup() const;
};