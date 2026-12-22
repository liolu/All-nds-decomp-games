#include "m2c.h"

M2C_UNK func_02088d94();                            /* extern */

void func_02088db8(void *arg0, s8 arg1) {
    if (arg1 == 0) {
        func_02088d94();
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((M2C_FIELD(arg0, s32 *, 0x40) & ~0xFC000000) | 0x40000000);
        M2C_FIELD(arg0, u8 *, 0x48)  = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~0x30);
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x4B) = 0;
    M2C_FIELD(arg0, s8 *, 0x4A) = arg1;
    M2C_FIELD(arg0, u8 *, 0x48) = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~0x30) | 0x10);
}
