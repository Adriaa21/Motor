#pragma once
#include <vector>
#include <memory>

class GameObject;

class Scene
{
public:
    virtual ~Scene() = default;

    
    virtual void Init() {}

    
    virtual void Update();

    
    virtual void Render();

    
    virtual void Clean();

protected:
    std::vector<std::unique_ptr<GameObject>> objects;
};
