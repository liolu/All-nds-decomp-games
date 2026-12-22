#include "m2c.h"

M2C_UNK func_02088da8();                            /* extern */

void func_02088ff4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x4F) == 0) {
        M2C_FIELD(arg0, s16 *, 0x34) = (s16) M2C_FIELD(arg0, s16 *, 0x54);
        M2C_FIELD(arg0, s16 *, 0x36) = (s16) M2C_FIELD(arg0, s16 *, 0x56);
        M2C_FIELD(arg0, s8 *, 0x4D)  = 0;
        M2C_FIELD(arg0, u8 *, 0x48)  = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~0xC0);
        func_02088da8();
        return;
    }
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x48) << 0x18) >> 0x1E) == 3) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~0xC0) | 0xC0);
}
