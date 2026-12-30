#include "m2c.h"
#include "ov114_state.h"

void SaveSelect_PushOam(s32 x, s32 y, s32 palette, s32 tile, s32 effects, s32 shape, s32 priority, s32 objMode) {
    SaveSelectOamEntry *e;
    u32 idx;

    idx = sSaveSelectWork.oamCount;
    if (idx >= 0x80) {
        return;
    }
    e         = &sSaveSelectWork.oam[idx];
    e->attr01 = effects | (shape | ((y & 0xFF) | (objMode << 10)) | ((u32) (x & 0x1FF) << 16));
    e->attr2  = tile | (priority << 10) | (palette << 12);
    sSaveSelectWork.oamCount++;
}
