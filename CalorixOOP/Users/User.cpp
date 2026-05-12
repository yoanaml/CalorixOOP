#include "User.h"

User::User()
{
    userId = 0;
    username = "";
    password = "";
}

User::User(
    int userId,
    const std::string& username,
    const std::string& password,
    const UserProfile& profile)
{
    this->userId = userId;
    this->username = username;
    this->password = password;
    this->profile = profile;
}

User::~User()
{
}

int User::getUserId() const
{
    return userId;
}

std::string User::getUsername() const
{
    return username;
}

std::string User::getPassword() const
{
    return password;
}

UserProfile User::getProfile() const
{
    return profile;
}