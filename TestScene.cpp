#include "TestScene.h"
#include <iostream>

class TestObject : public GameObject
{
public:
    TestObject() : GameObject("Objeto de prueba") {}
    void Update() override
    {
        
    }
    void Render() override
    {
        
        std::cout << "Renderizando: " << GetName() << std::endl;
    }
};

void TestScene::Init()
{
    objects.push_back(std::make_unique<TestObject>());
}
