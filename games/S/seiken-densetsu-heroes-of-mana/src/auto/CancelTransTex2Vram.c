/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CancelTransTex2VramSub(s32 *, s32);

void CancelTransTex2Vram(s32 object) {
    CancelTransTex2VramSub(&gBattle->texTransfers, object);
}
