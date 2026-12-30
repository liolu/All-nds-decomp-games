#include "m2c.h"

s32 RemoveCommandByPlayer(s32 *, void *);
s32 SndArcStrm_FreeChannel();
s32 FreePlayer(void *);
extern s32 sArcStrmThreadActive;
extern M2C_UNK data_02039da0;

void SndArcStrm_ShutdownPlayer(void *player) {
    if (GET_SBITS(M2C_FIELD(player, s32 *, 0x110), 0, 1) == 0) {
        return;
    }
    SndArcStrm_FreeChannel(player);
    M2C_FIELD(player, s32(**)(void *), 0x164)(player);
    RemoveCommandByPlayer(&data_02039da0, player);
    if (sArcStrmThreadActive != 0) {
        RemoveCommandByPlayer(sArcStrmThreadActive + 0x4E0, player);
    }
    FreePlayer(player);
}
