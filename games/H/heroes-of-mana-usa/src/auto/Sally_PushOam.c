/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

void Sally_PushOam(s32 x, s32 y, s32 palette, s32 tile, s32 effect, s32 shape, s32 priority, s32 objMode) {
    u32 oamNo;
    SallyOamEntry *entry;

    if (tile == 0) {
        return;
    }
    oamNo = sSallyWork.oamCount;
    if (oamNo >= 0x80) {
        return;
    }
    entry         = &sSallyWork.oam[oamNo];
    entry         = &sSallyWork.oam[oamNo];
    entry->attr01 = effect | (shape | (y & 0xFF | (objMode << 10)) | (((u32) x << 23) >> 7));
    entry->attr2  = tile | (priority << 10) | (palette << 12);
    sSallyWork.oamCount++;
}
