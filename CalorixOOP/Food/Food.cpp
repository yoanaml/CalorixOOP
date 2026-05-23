#include "Food.h"

Food::Food()
    : foodId(0), caloriesPer100g(0),
    proteinPer100g(0), carbsPer100g(0),
    fatPer100g(0) {
}

Food::Food(int foodId,
    const std::string& name,
    double calories,
    double protein,
    double carbs,
    double fat)
    : foodId(foodId), name(name),
    caloriesPer100g(calories),
    proteinPer100g(protein),
    carbsPer100g(carbs),
    fatPer100g(fat) {
}

std::string Food::getName() const {
    return name;
}

double Food::getCaloriesPer100g() const {
    return caloriesPer100g;
}

double Food::getProteinPer100g() const {
    return proteinPer100g;
}

double Food::getCarbsPer100g() const {
    return carbsPer100g;
}

double Food::getFatPer100g() const {
    return fatPer100g;
}

void Food::setCalories(double calories) {
    caloriesPer100g = calories;
}