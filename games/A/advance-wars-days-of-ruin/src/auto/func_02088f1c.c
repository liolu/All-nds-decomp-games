#include "m2c.h"

M2C_UNK func_02088d94();                            /* extern */

void func_02088f1c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4E) == 0) {
        M2C_FIELD(arg0, s16 *, 0x34) = (s16) M2C_FIELD(arg0, s16 *, 0x50);
        M2C_FIELD(arg0, s16 *, 0x36) = (s16) M2C_FIELD(arg0, s16 *, 0x52);
        M2C_FIELD(arg0, s8 *, 0x4D)  = 0;
        M2C_FIELD(arg0, u8 *, 0x48)  = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~0xC0);
        func_02088d94();
        return;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x48) << 0x18) >> 0x1E) == 2) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~0xC0) | 0x80);
}
