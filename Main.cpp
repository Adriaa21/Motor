#include "Motor.h"

int main()
{
    Motor* motor = Motor::Instance();
    if (!motor->Init())
        return -1;

    motor->Run();
    motor->Exit();

    return 0;
}
