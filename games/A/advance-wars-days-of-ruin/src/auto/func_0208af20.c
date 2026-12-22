#include "m2c.h"

M2C_UNK func_01ffa574();            /* extern */
M2C_UNK func_02088da8();                            /* extern */
M2C_UNK func_0208a714();                      /* extern */

void func_0208af20(void *arg0) {
    s32 temp_r1;
    u32 temp_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_r2 = (u32) (temp_r1 << 0x1A) >> 0x1D;
    if (temp_r2 == 0) {
        func_01ffa574(arg0, temp_r1, temp_r2);
    } else {
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((temp_r1 & ~0x38) | 0x18);
        M2C_FIELD(arg0, u8 *, 0x48)  = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~0x30) | 0x20);
        M2C_FIELD(arg0, s8 *, 0x4B)  = 0;
        M2C_FIELD(arg0, s8 *, 0x4A)  = 8;
        if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
            func_02088da8();
        }
        if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
            func_02088da8();
        }
    }
    func_0208a714(arg0);
}
