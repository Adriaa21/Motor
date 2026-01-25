#include "Motor.h"
#include "Scene.h" 

Motor* Motor::instance = nullptr;


Motor* Motor::Instance()
{
    if (!instance)
        instance = new Motor();
    return instance;
}


void Motor::Destroy()
{
    delete instance;
    instance = nullptr;
}


Motor::Motor() {}
Motor::~Motor() {}


bool Motor::Init()
{
    
    return true; 
}

// Main loop
void Motor::Run()
{
    while (running)
    {
        
        if (currentScene)
        {
           currentScene->Update();
           currentScene->Render();
        }
    }
}


void Motor::Exit()
{
    if (currentScene)
    {
        currentScene->Clean();
        delete currentScene;
        currentScene = nullptr;
    }
}


void Motor::ChangeScene(Scene* newScene)
{
    if (currentScene)
    {
        currentScene->Clean();
        delete currentScene;
    }
    currentScene = newScene;
    currentScene->Init(); 
}


Scene* Motor::GetCurrentScene() const
{
    return currentScene;
}
