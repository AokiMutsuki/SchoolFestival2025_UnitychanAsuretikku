#pragma once

class Game;
class Player : public IGameObject
{
public:
	Player();
    ~Player();
	
	
	//更新処理
	void Update();
	//描画処理
	void Render(RenderContext& renderContext);
	//移動処理
	void Move();
	//回転処理
	void Rotation();
	//ステート処理
	void ManageState();
	//アニメーションの処理
	void PlayAnimation();

	

	


enum EnAnimationClip {		//アニメーション。
		enAnimationClip_Idle,
		enAnimationClip_Walk,
		enAnimationClip_Jump,
		enAnimationClip_Num,
	};
ModelRender m_modelRender;//モデルレンダー

Vector3 m_position;//座標


AnimationClip m_animationClips[enAnimationClip_Num];		//アニメーションクリップ。


CharacterController characterController;  //キャラクターコントローラー。
Vector3 m_moveSpeed;		//移動速度。
Quaternion m_rotation;  //クォータニオン。
int playerState = 0;	//プレイヤーのステート(状態)を表す変数。
int boolCount = 0;

SpriteRender m_gameClearSprite;
int totalItemCount = 1;
bool gameClearTriggered = false;

FontRender m_fontRender;//フォント
Vector3 GetPostion;
int totalBoolCount;
	
Vector3 initialPosition;
bool returnedToStart = false;
Vector3 GetPosition() const;

bool m_shouldReturnToTitle = false;
bool m_isRespawning = false;
float m_respawnTimer = 0.0f;



};


	




