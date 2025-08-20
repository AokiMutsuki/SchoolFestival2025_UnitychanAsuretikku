#pragma once

class Player;
//ボールクラス
class BoolAsset : public IGameObject

{

public:
    BoolAsset();
    ~BoolAsset();
	
	//更新処理。
	void Update();
	//描画処理。
	void Render(RenderContext& rc);
	//移動処理。
	void Move();
	//回転処理。
	void Rotation();

	void 
		
		GameClear();

	//メンバ変数。
	ModelRender m_modelRender;	//モデルレンダ―。
	Vector3 m_position;		    //座標。
	int moveCount = 0;		    //上に移動か下に移動か。
	Vector3 m_firstPosition;	//最初の座標。
	Quaternion m_rotation;   	//クォータニオン。
	Player* m_player;	     	//プレイヤー。
	int boolCount = 0;
	FontRender m_fontRender;    //フォント
	Vector3 GetPostion;
	Vector3 diff;
	bool isResetting = false;
	int resetTimer = 0;
	Vector3 PlayerPos;

};

