#include "UserProfile.h"

UserProfile::UserProfile()
{
    age = 18;
    weight = 70;
    height = 170;

    gender = Gender::MALE;
    activityLevel = ActivityLevel::MODERATE;
}
//da opravq konstruktora

UserProfile::UserProfile(
    int age,
    double weight,
    double height,
    Gender gender,
    ActivityLevel activityLevel)
{
    this->age = age;
    this->weight = weight;
    this->height = height;

    this->gender = gender;
    this->activityLevel = activityLevel;
}


int UserProfile::getAge() const
{
    return age;
}

double UserProfile::getWeight() const
{
    return weight;
}

double UserProfile::getHeight() const
{
    return height;
}

Gender UserProfile::getGender() const
{
    return gender;
}

ActivityLevel UserProfile::getActivityLevel() const
{
    return activityLevel;
}



void UserProfile::setWeight(double weight)
{
    this->weight = weight;
}

void UserProfile::setHeight(double height)
{
    this->height = height;
}

void UserProfile::setActivityLevel(ActivityLevel activityLevel)
{
    this->activityLevel = activityLevel;
}
