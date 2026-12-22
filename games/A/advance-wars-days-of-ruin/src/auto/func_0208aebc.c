#include "m2c.h"

M2C_UNK func_02088da8();                            /* extern */
M2C_UNK func_0208a6b0();                      /* extern */

void func_0208aebc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((M2C_FIELD(arg0, s32 *, 0x58) & ~0x38) | 8);
    M2C_FIELD(arg0, u8 *, 0x48)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~0x30) | 0x10);
    M2C_FIELD(arg0, s8 *, 0x4B)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4A)  = 6;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02088da8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_02088da8();
    }
    func_0208a6b0(arg0);
}
