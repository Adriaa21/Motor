#include "Scene.h"
#include "GameObject.h"

void Scene::Update()
{
    for (auto& obj : objects)
        obj->Update();
}

void Scene::Render()
{
    for (auto& obj : objects)
        obj->Render();
}

void Scene::Clean()
{
    objects.clear();
}