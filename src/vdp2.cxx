#include <srl.hpp>

using namespace SRL::Types;
using namespace SRL::Math::Types;

void initVDP2()
{
    SRL::Core::Initialize(HighColor(0,0,0), SRL::TV::Resolutions::Normal320x240);
}



void showTest()
{
    /*
    Vector2D offset = Vector2D(0.0, -50.0);
    SRL::VDP2::NBG1::SetPosition(offset);
    */
    
    SRL::Bitmap::TGA* test = new SRL::Bitmap::TGA("BKMOON.TGA");
    SRL::VDP2::NBG1::LoadBitmap(test);
    delete test;
    SRL::VDP2::NBG1::SetPriority(SRL::VDP2::Priority::Layer2);
    SRL::VDP2::NBG1::ScrollEnable();
}