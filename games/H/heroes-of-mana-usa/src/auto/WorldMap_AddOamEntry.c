#include "m2c.h"
#include "ov111_state.h"

extern WorldMapWork sWorldMapWork;

void WorldMap_AddOamEntry(s32 x, s32 y, s32 paletteNo, s32 charNo, s32 effect, s32 shape, s32 priority, s32 objMode) {
    WorldMapOamEntry *e;
    u32 idx;

    idx = sWorldMapWork.count;
    if (idx >= 0x80) {
        return;
    }
    e         = &sWorldMapWork.oam[idx];
    e->attr01 = effect | (shape | ((y & 0xFF) | (objMode << 10)) | ((u32) (x & 0x1FF) << 16));
    e->attr2  = charNo | (priority << 10) | (paletteNo << 12);
    sWorldMapWork.count++;
}
