#include "m2c.h"

s32 MSL_OperatorNew(s32);
s32 TexAnimPlayer_Construct(s32, s32);

void TexAnimData_CreatePlayer(s32 self) {
    s32 player;

    player = MSL_OperatorNew(0x1C);
    if (player == 0) {
        return;
    }
    TexAnimPlayer_Construct(player, self);
}
