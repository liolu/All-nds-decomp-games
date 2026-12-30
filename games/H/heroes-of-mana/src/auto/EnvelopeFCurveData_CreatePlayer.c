#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 EnvelopeFCurvePlayer_Construct(s32, s32);

void EnvelopeFCurveData_CreatePlayer(s32 self) {
    s32 player;

    player = MSL_OperatorNew(0x10);
    if (player == 0) {
        return;
    }
    EnvelopeFCurvePlayer_Construct(player, self);
}
