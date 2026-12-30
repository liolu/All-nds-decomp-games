#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 LightWaveFCurvePlayer_Construct(s32, s32);

void LightWaveFCurveData_CreatePlayer(s32 self) {
    s32 player;

    player = MSL_OperatorNew(0x20);
    if (player == 0) {
        return;
    }
    LightWaveFCurvePlayer_Construct(player, self);
}
