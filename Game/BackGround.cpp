#include "stdafx.h"
#include "BackGround.h"


BackGround::BackGround()
{
    m_modelRender.Init("Assets/modelData/ground2.tkm");

	//“–‚½‚è”»’è‚ð•`ŽÊ‚·‚é

	physicsStaticObject.CreateFromModel(m_modelRender.GetModel(), m_modelRender.GetModel().GetWorldMatrix());
	
}

BackGround::~BackGround()
{

}
void BackGround::Update()
{
	m_modelRender.Update();
}
void BackGround::Render(RenderContext& rc)
{
	m_modelRender.Draw(rc);
};

