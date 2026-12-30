#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 KeyingMotionPlayer_Construct(s32, s32);

void KeyingMotionData_CreatePlayer(s32 self) {
    s32 player;

    player = MSL_OperatorNew(0x3C);
    if (player == 0) {
        return;
    }
    KeyingMotionPlayer_Construct(player, self);
}
