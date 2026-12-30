/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void ClearObjGraData(void *);
void MIi_CpuClear16(s32, void *, s32);
void CancelTransTex2Vram(void *);

void ReleaseObjWorkOne(u8 *obj) {
    BattleState *m = gBattle;
    if (((void *) m->cameraUnit) == obj) {
        m->cameraUnit = 0;
    }
    ClearObjGraData(obj);
    MIi_CpuClear16(0, obj, 0x110);
    *(s32 *) (obj + 0xb4) = -1;
    *(s32 *) (obj + 0xb8) = -1;
    CancelTransTex2Vram(obj);
    *(s32 *) (obj + 0x10c) = 0;
}
