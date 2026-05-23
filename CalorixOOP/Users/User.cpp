#include "User.h"
int User::nextId = 1;

User::User(
    const std::string& username,
    const std::string& password,
    const UserProfile& profile): userId(++nextId), username(username),password(password),profile(profile) 
{
}

int User::getId() const
{
    return userId;
}

const std::string& User::getUsername() const
{
    return username;
}


UserProfile& User::getProfile()
{
    return profile;
}

const UserProfile& User::getProfile() const
{
    return profile;
}

