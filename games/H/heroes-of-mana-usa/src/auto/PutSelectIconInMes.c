/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
void SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutSelectIconInMes(s32 x, s32 y, s32 c, s32 idx, s32 e) {
    u16 v = gDisplay->slot_56C[idx].pal;
    if (gBattle != NULL) {
        SetStatusIcon(c + 0xffab, e, x - 0x10, y + 0xc, v, 0, 0, &gBattle->icons, gBattle->iconObjData0, idx);
    }
}
