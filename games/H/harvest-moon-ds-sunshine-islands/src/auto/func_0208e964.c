#include "m2c.h"

s32 func_0208c724();                    /* extern */
extern u16 data_020ec7fe;
extern u16 data_020ec802;

s32 func_0208e964(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x20);
    temp_r0 = data_020ec7fe | data_020ec802;
    if (((temp_r3 == 0) && (temp_r0 & 0x800)) || ((temp_r3 == 1) && (temp_r0 & 0x400)) ||
        ((temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18), (temp_r0_2 != 0)) && (data_020ec7fe & 1)) ||
        ((temp_r0_2 != 0) && (data_020ec802 & 1) && (func_0208c724(M2C_FIELD(arg0, s32 *, 0x14), 1) == 0))) {
        M2C_FIELD(arg0, s8 *, 0x22) = 1;
    }
    return 1;
}
