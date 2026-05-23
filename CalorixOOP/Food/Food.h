#pragma once

#include <string>

class Food {
private:
    int foodId;
    std::string name;

    double caloriesPer100g;
    double proteinPer100g;
    double carbsPer100g;
    double fatPer100g;

public:
    Food();

    Food(int foodId,
        const std::string& name,
        double calories,
        double protein,
        double carbs,
        double fat);

    std::string getName() const;
    double getCaloriesPer100g() const;
    double getProteinPer100g() const;
    double getCarbsPer100g() const;
    double getFatPer100g() const;

    void setCalories(double calories);
};