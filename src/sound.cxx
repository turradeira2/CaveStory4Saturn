#include "sound.h"

#include <srl.hpp>
#include <ponesound.hpp>

#include "main.h"
#include "common.h"

/*
    DON'T FORGET TO INSTALL PONESOUND!
*/

using namespace SRL::Types;
using namespace SRL::Ponesound;
const int16_t maxSamples = 9;

void initSound()
{
    int16_t volume = 15;
    int16_t currSample = 0;
    int32_t currTrack = 2;
    Sound::Driver::Initialize(ADXMode::ADX2304);
}