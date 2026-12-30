/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Sys_UnloadOverlayByIndex(s32);
s32 release_AnaGlobalWork();

void AnaGameUnLoad(void) {
    gBattle->bits_4 &= ~2;
    release_AnaGlobalWork();
    Sys_UnloadOverlayByIndex(0x12);
    Sys_UnloadOverlayByIndex(3);
}
