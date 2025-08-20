#include "stdafx.h"
#include "Game.h"
#include "Player.h"
#include "GameCamera.h"
#include "BackGround.h"
#include "BoolAsset.h"
#include "GameClear.h"
#include "Title.h"




Game::Game()
{
	
	//プレイヤーのオブジェクトを作る。
	m_player = NewGO<Player>(0, "player");

	//ゲームカメラのオブジェクトを作る。
	gameCamera = NewGO<GameCamera>(0, "gamecamera");

	//背景のオブジェクトを作る。
	backGround = NewGO<BackGround>(0);


	//ボールのオブジェクトを作る。
	BoolAsset* boolAsset1 = NewGO<BoolAsset>(0, "boolAsset1");
	boolAsset1->m_firstPosition = { -330.0f,580.0f,741.0f };


	
}

Game::~Game()
{
	//プレイヤーを削除する。
	DeleteGO(m_player);
	
	//ゲーム中のBGMを削除する。
	//DeleteGO(gameBGM);

	//背景を削除する。
	DeleteGO(backGround);

	//カメラを削除する。
	DeleteGO(gameCamera);

	DeleteGO(FindGO<BoolAsset>("boolAsset1"));

}


void Game::OnGameClear()
{
	isGameClear = true;

	fontRender.SetText(L"ゲームクリア!");
	fontRender.SetPosition({ -300.0f, 0.0f, 0.0f });
	fontRender.SetColor(g_vec4White);

}

void Game::Update()
{
    if (m_player->totalBoolCount == 1)
    {
        OnGameClear();
        for (auto BoolAsset : FindGOs<BoolAsset>("boolAsset1"))
        {
            DeleteGO(BoolAsset);
        }
        NewGO<GameClear>(0, "GameClear");
        DeleteGO(this);
        return;
    }

    if (!isTimeUp)
    {
        elapsedTime += g_gameTime->GetFrameDeltaTime();
        if (elapsedTime >= timeLimit)
        {
            isTimeUp = true;
            isGameOver = true;
            printf("Time's up! Game Over.\n");
        }
    }

    float remainingTime = timeLimit - elapsedTime;
    if (remainingTime < 0.0f) {
        remainingTime = 0.0f;
    }


    wchar_t buf[128];

    if (isGameOver)
    {
        swprintf(buf, 128, L"制限時間: 0.0秒\nゲーム終了！ Yボタンを押してから戻ってね！");
        NewGO<Title>(0, "Title");
        DeleteGO(this);
        return;
    }
    else
    {
        swprintf(buf, 128, L"制限時間: %.1f秒", remainingTime);
    }

    fontRender.SetText(buf);
    // buf を UI に表示する処理が必要ならここに追加
}




void Game::Render(RenderContext& rc)
{
	fontRender.Draw(rc);


}
