#include "Exercise.h"

Exercise::Exercise()
    : exerciseId(0), caloriesBurnedPerHour(0),
    muscleGroup(MuscleGroup::CARDIO) {
}

Exercise::Exercise(int id,
    const std::string& name,
    double calories,
    MuscleGroup muscleGroup)
    : exerciseId(id), name(name),
    caloriesBurnedPerHour(calories),
    muscleGroup(muscleGroup) {
}

std::string Exercise::getName() const {
    return name;
}

double Exercise::getCaloriesBurnedPerHour() const {
    return caloriesBurnedPerHour;
}

MuscleGroup Exercise::getMuscleGroup() const {
    return muscleGroup;
}