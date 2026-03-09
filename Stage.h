#pragma once
#include <vector>


class Player;
class Enemy;

class Stage
{
public:
	Stage();
	~Stage();
	void Initialize();
	void TitleUpdate();
	void PlayUpdate();
	void GameOverUpdate();
	void GameClearUpdate();

	void TitleDraw();
	void PlayDraw();
	void GameOverDraw();
	void GameClearDraw();

	void Update();
	void Draw();
	void Release();
private:
	unsigned long long gameScore_;
	void Enemy_vs_Bullet();
	void Player_vs_Enemy();
	void DeleteBullet();
	void DeleteEnemy();
	void DeleteEffect();
	void ShootBullet();
	void AllClia();
	float shootTimer_ ;
	const float SHOOT_INTERVAL = 0.2f;

	float gameOverScale_ = 0.0f;
	float gameOverAlpha_ = 0.0f;
};
