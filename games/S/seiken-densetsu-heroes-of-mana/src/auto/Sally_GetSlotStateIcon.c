#include "m2c.h"

extern u8 sSallyUnitSlots;

s32 Sally_GetSlotStateIcon(s32 slotIndex) {
    u32 slotState;

    slotState = GET_BITS(M2C_FIELD((&sSallyUnitSlots + (slotIndex * 0x204)), u16 *, 0x202), 0, 2);
    switch (slotState) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
    }
    return 0;
}
