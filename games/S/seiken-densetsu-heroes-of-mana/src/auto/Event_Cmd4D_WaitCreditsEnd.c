#include "m2c.h"

extern M2C_UNK data_ov119_020ece78;
extern void *data_ov119_020edb88;

void Event_Cmd4D_WaitCreditsEnd(void) {
    if (((u32) (M2C_FIELD(&data_ov119_020ece78, s32 *, 0x34) << 0xE) >> 0x1F) != 0) {
        M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020edb88, u16 *, 0x4F8) + 1);
        return;
    }
    M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) = (u16) ((M2C_FIELD(data_ov119_020edb88, u16 *, 0x4FA) & ~1) | 1);
}
