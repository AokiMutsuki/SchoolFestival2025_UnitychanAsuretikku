#include "stdafx.h"
#include "BoolAsset.h"
#include "Player.h"
#include "Game.h"


BoolAsset::BoolAsset()
{
	m_player = FindGO<Player>("player");

	//ボールのモデルを読み込む。
	m_modelRender.Init("Assets/modelData/bool.tkm");
	m_firstPosition = Vector3(-1642.0f, 294.0f, 1423.0f);
	m_position = m_firstPosition;
	m_modelRender.SetPosition(m_position);// 表示位置を設定

}

BoolAsset::~BoolAsset()
{

}


void BoolAsset::Update()
{

	//移動処理。
	Move();

	//回転処理。
	Rotation();

	//絵描きさんの更新処理。
	m_modelRender.Update();

	//プレイヤーから☆に向かうベクトルを求める。

	Vector3 diff = m_player->m_position - m_position;

	//プレイヤーと☆の距離が70.0fより小さかったら。

	if (diff.Length() <= 120.0f)

	{


	// Gameクラスを取得してゲームクリア処理を呼び出す
		Game* game = FindGO<Game>("game");
		if (game != nullptr) {
			game->OnGameClear();  // ゲームクリア表示＋プレイヤー初期化

	
		}
		DeleteGO(this);
	}


	if (diff.Length() <= 120.0f)
	{

	

		m_player->totalBoolCount += 1;
		DeleteGO(this);
	}

	



	

};

void BoolAsset::GameClear()
{

}


void BoolAsset::Move()
{
	


	//moveCountが-3.7の時。
	if (moveCount == -3.7)
	{
		//上に移動する。
		m_position.y += 1.0f;
	}
	//moveCountが1の時。
	else if (moveCount == -4)
	{
		//下に移動する。
		m_position.y -= 1.0f;
	}

	//y座標が初期座標y-3.7fを超えたら。
	if (m_position.y >= m_firstPosition.y + 100.0f)
	{
		//moveCountを1にする(下に移動するようにする)。
		moveCount = 1;
	}
	//y座標が初期座標-100.0fより下になったら。
	else if (m_position.y <= m_firstPosition.y - 100.0f)
	{
		//moveCountを0にする(上に移動するようにする)。
		moveCount = 0;
	}

	//絵描きさんに座標を教える。
	m_modelRender.SetPosition(m_position);
}
void BoolAsset::Rotation()
{
	// 回転処理の例（X軸を中心に毎フレーム1度回転）
	m_rotation.AddRotationDegY(1.0f);

	// 絵描きさんに回転角度を反映
	m_modelRender.SetRotation(m_rotation);
}
void BoolAsset::Render(RenderContext& rc)
{
	m_modelRender.Draw(rc);

	wchar_t bu[129];
	m_fontRender.SetPosition({ -600.0f,200.0f,0.0f });
	//表示する色を設定する。
	m_fontRender.SetColor(g_vec4White);
	// プレイヤーの座標を取得
	Vector3 pos = m_position;
	// 座標を文字列に変換   
	swprintf(bu, 129, L"BoolAsset Pos: X=%.1f Y=%.1f Z=%.1f", pos.x, pos.y, pos.z);
	// テキストをセット
	m_fontRender.SetText(bu);
	// フォント描画
	m_fontRender.Draw(rc);
}