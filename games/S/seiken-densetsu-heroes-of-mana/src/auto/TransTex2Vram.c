/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DC_FlushAll();
s32 GX_BeginLoadTex();
s32 GX_EndLoadTex();
s32 TransTex2VramSub(s32 *);
extern s32 sTexTransferSize;

void TransTex2Vram(void) {
    sTexTransferSize = 0;
    GX_BeginLoadTex();
    DC_FlushAll();
    TransTex2VramSub(&gBattle->texTransfers);
    GX_EndLoadTex();
}
