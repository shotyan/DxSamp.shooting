#include "Time.h"
#include <DxLib.h>

float Time::deltaTime_ = 0.0f;
int Time::lastTime_ = 0;

void Time::Update()
{
    int now = GetNowCount();

    if (lastTime_ == 0)
    {
        lastTime_ = now;
    }

    deltaTime_ = (now - lastTime_) / 1000.0f;
    lastTime_ = now;

    if (deltaTime_ > 0.1f)
        deltaTime_ = 0.1f;
}

float Time::GetDeltaTime()
{

	return deltaTime_;
}
