#include "m2c.h"
#include "ov112_state.h"

extern u8 sSallyWork[];
extern SallyUnitSlot sSallyUnitSlots[];

s32 Sally_CountSelectedUnits(void) {
    s32 i;
    SallyUnitSlot *slot;
    s32 slotCount;
    s32 selected;
    selected  = 0;
    i         = selected;
    slotCount = sSallyWork[0x482];
    if (slotCount <= 0) {
        return selected;
    }
    slot = sSallyUnitSlots;
    do {
        u16 state = (u16) (slot->deployState + 0xFFFF);
        i += 1;
        slot = (SallyUnitSlot *) ((u8 *) slot + 0x204);
        if (state <= 1) {
            selected += 1;
        }
    } while (i < slotCount);
    return selected;
}
