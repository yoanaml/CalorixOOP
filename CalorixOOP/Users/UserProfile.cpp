#include "UserProfile.h"

UserProfile::UserProfile():age(20),weight(60),height(170),gender(Gender::FEMALE), activityLevel(ActivityLevel::MODERATE)
{
}

UserProfile::UserProfile(
    int age,
    double weight,
    double height,
    Gender gender,
    ActivityLevel activityLevel): age(age),weight(weight),height(height),gender(gender),activityLevel(activityLevel)
{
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
