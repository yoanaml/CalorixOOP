#pragma once

#include <string>
#include "UserProfile.h"

class User
{
protected:
    int userId;
    static int nextId; //da si inizializiram static
    std::string username;
    std::string password;

    UserProfile profile;

public:

    User(
        const std::string& username,
        const std::string& password,
        const UserProfile& profile
    );

    
    virtual ~User()=default;

    User(const User&) = delete;
    User& operator=(const User&) = delete;

    int getId() const;
    const std::string& getUsername() const;
    UserProfile& getProfile();
    const UserProfile& getProfile() const;

    virtual void help() const = 0;
    virtual std::string getRole() const = 0;

   
};