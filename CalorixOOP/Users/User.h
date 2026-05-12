#pragma once

#include <string>
#include "UserProfile.h"

class User
{
protected:
    int userId;

    std::string username;
    std::string password;

    UserProfile profile;

public:

    User();

    User(
        int userId,
        const std::string& username,
        const std::string& password,
        const UserProfile& profile
    );

    
    virtual ~User();

   
    int getUserId() const;

    std::string getUsername() const;

    std::string getPassword() const;

    UserProfile getProfile() const;

    
    virtual void help() const = 0;
};