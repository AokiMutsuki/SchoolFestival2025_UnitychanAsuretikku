#include "stdafx.h"
#include "GameClear.h"
#include "Title.h"
#include "Game.h"


GameClear::GameClear()
{
	//ゲームクリアの画像を読み込む。
	spriteRender.Init("Assets/sprite/GameClear.DDS", 1920.0f, 1080.0f);
	spriteRender.SetPosition({ 0.0f, 0.0f, 0.0f });
}

GameClear::~GameClear()
{

}

//更新処理。
void GameClear::Update()
{
	//Aボタンが押されたら。
	if (!g_pad.empty() && g_pad[0] != nullptr && g_pad[0]->IsTrigger(enButtonX))
	{
		//タイトルのオブジェクトを作る。
		NewGO<Title>(0, "Title");
		//自身を削除する。
		DeleteGO(this);
	}
}

//描画処理。
void GameClear::Render(RenderContext& rc)
{
	spriteRender.Draw(rc);
}




