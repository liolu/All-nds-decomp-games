/* compiler: 1.2/base */
#include "m2c.h"

s16 func_0210607c();                                /* extern */
s16 func_02106094();                                /* extern */
extern void *data_021eeebc;

void func_02113b08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    void *temp_r7;
    void *temp_r7_2;

    M2C_FIELD(data_021eeebc, s32 *, 0x1010) = arg3;
    temp_r7                                 = data_021eeebc + 0x100C;
    temp_r0                                 = M2C_FIELD(temp_r7, s32 *, 4);
    if ((temp_r0 > 0x39) && (temp_r0 < 0x41)) {
        M2C_FIELD(temp_r7, s16 *, 8)     = func_02106094();
        temp_r7_2                        = data_021eeebc + 0x100C;
        M2C_FIELD(temp_r7_2, s16 *, 0xA) = func_0210607c();
    }
    M2C_FIELD(arg0, s32 *, 0)               = arg1;
    M2C_FIELD(arg0, s32 *, 4)               = arg2;
    M2C_FIELD(data_021eeebc, s32 *, 0x1018) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(data_021eeebc, s32 *, 0x101C) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, u8 *, 0xE)              = (u8) (M2C_FIELD(arg0, u8 *, 0xE) | 1);
}
