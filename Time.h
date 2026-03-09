#pragma once
class Time
{
public:
    static void Update();        // –ˆƒtƒŒ[ƒ€ŒÄ‚Ô
    static float GetDeltaTime(); // Œo‰ßŠÔæ“¾

private:
    static float deltaTime_;
    static int lastTime_;
};

