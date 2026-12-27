/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0210607c();                                /* extern */
s32 func_02106094();                                /* extern */
extern void *data_021eeebc;

void func_0211341c(void *arg0) {
    s32 temp_r1;
    void *temp_r5;
    void *temp_r5_2;

    temp_r5 = data_021eeebc + 0x100C;
    temp_r1 = M2C_FIELD(temp_r5, s32 *, 4);
    if (temp_r1 != M2C_FIELD(data_021eeebc, s8 *, 0x1030)) {
        return;
    }
    if ((temp_r1 > 0x39) && (temp_r1 < 0x41)) {
        if (M2C_FIELD(temp_r5, u16 *, 8) != func_02106094()) {
            return;
        }
        temp_r5_2 = data_021eeebc + 0x100C;
        if (M2C_FIELD(temp_r5_2, u16 *, 0xA) == func_0210607c()) {
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) | 1);
        }
        return;
    }
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) | 1);
}
