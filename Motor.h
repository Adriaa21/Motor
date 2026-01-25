#pragma once
#include <vector>
#include <memory>

class GameObject;
class Scene;

class Motor
{
public:
    
    static Motor* Instance();
    static void Destroy();

    
    bool Init();
    void Run();
    void Exit();

    
    void ChangeScene(Scene* newScene);
    Scene* GetCurrentScene() const;

private:
    Motor();
    ~Motor();
    Motor(const Motor&) = delete;
    Motor& operator=(const Motor&) = delete;

private:
    static Motor* instance;
    bool running = true;

    Scene* currentScene = nullptr;
};
