#pragma once



class Player;
class GameCamera;
class BackGround;
class BoolAsset;



class Game : public IGameObject
{
public:
	Game();
	~Game();
	void Update();
	void Render(RenderContext& rc);
	void OnGameClear();

	
	Player* m_player ;
	BackGround* backGround ;
	SoundSource* gameBGM;
	GameCamera* gameCamera;
	Vector3 position;
	FontRender fontRender;
	Vector3 ResetToInitialPosition;
	ModelRender* m_modelRender;
	Vector3 m_position;//座標



	/*Vector3 playerPos;*/

private:
	float timeLimit = 120.0f;      // 制限時間（秒）
	float elapsedTime = 0.0f;     // 経過時間
	bool isTimeUp = false;        // 時間切れフラグ
	bool isGameOver = false;  // ゲーム終了フラグ
	bool isGameClear = true;
	bool totalBoolCount;
	bool shouldDelete = false;


	
};

