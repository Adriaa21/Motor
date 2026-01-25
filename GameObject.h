#pragma once
#include <string>
#include <iostream>

class GameObject
{
public:
    GameObject(const std::string& name) : name(name) {}
    virtual ~GameObject() = default;

    virtual void Update() { std::cout << "Update Objeto\n"; }
    virtual void Render() {}

    const std::string& GetName() const { return name; }

private:
    std::string name;
};
