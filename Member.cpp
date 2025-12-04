#include "Member.h" // Уверете се, че това е първият ред
#include <string>
#include <stdexcept>
#include <sstream> // Не е задължително, но може да е полезно за по-сложен toString

// 1. Конструктори
// Грешката "Member does not name a type" (ред 5) е тук:
Member::Member() : name(""), memberId(""), yearJoined(0) {}

// Грешката "Member does not name a type" (ред 7) е тук:
Member::Member(const std::string& name, const std::string& memberId, int yearJoined)
    : name(name), yearJoined(yearJoined)
{
    // setMemberId вероятно е на ред 8
    setMemberId(memberId);
}

// 2. Сетър
// Грешките "Member has not been declared" и "memberId not declared" (ред 13, 19) са тук:
void Member::setMemberId(const std::string& id)
{
    if (id.empty())
    {
        throw std::invalid_argument("Member ID cannot be empty.");
    }
    memberId = id;
}

// 3. Гетъри и toString()
// Грешките "Member has not been declared" и "non-member function... cannot have cv-qualifier" са тук:
std::string Member::getName() const
{
    return name;
}

std::string Member::getMemberId() const
{
    return memberId;
}

int Member::getYearJoined() const
{
    return yearJoined;
}

std::string Member::toString() const
{
    // Използва се std::to_string, за да се превърне int в string
    return "Name: " + name + " (ID: " + memberId + ", Joined: " + std::to_string(yearJoined) + ")";
}
