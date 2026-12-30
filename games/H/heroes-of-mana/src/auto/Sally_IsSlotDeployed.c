#include "m2c.h"

extern u8 sSallyUnitSlots;

s32 Sally_IsSlotDeployed(s32 slotIndex) {
    u32 slotState;

    slotState = GET_BITS(M2C_FIELD((&sSallyUnitSlots + (slotIndex * 0x204)), u16 *, 0x202), 0, 2);
    switch (slotState) {
        case 0:
        case 3:
            return 0;
        case 1:
        case 2:
            return 1;
        default:
            return 0;
    }
}
