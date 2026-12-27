#include "m2c.h"

M2C_UNK func_020025b0(s32, s32, s32 *, M2C_UNK);    /* extern */
s32 func_02013688(s32);                             /* extern */
s32 func_02093728(M2C_UNK);                         /* extern */
s32 func_02093994(M2C_UNK);                         /* extern */
s32 func_020b08d8(M2C_UNK);                         /* extern */
M2C_UNK func_020b33a4(s32);                         /* extern */
M2C_UNK func_020b33ec(s32, M2C_UNK);                /* extern */
M2C_UNK func_020b3434(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020b349c();                            /* extern */
s32 func_0210bb10(s32);                             /* extern */
M2C_UNK func_0211c6a0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */

void func_02075bd4(void *arg0, s32 arg1) {
    s32 sp14[5];
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x93E2) != 1) {
        return;
    }
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x93E3) != 0) {
        if ((func_02093994(0xf7) >= 0x32) && (func_02093728(0x76) == 0)) {
            func_0211c6a0(arg1 + 8, 0x76, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf7) >= 0x64) && (func_02093728(0x77) == 0)) {
            func_0211c6a0(arg1 + 8, 0x77, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf7) >= 0x12C) && (func_02093728(0x78) == 0)) {
            func_0211c6a0(arg1 + 8, 0x78, 0, 0, 0, 0, 0, 0, 0);
        }
        if ((func_02093994(0xf7) >= 0x1F4) && (func_02093728(0x79) == 0)) {
            func_0211c6a0(arg1 + 8, 0x79, 0, 0, 0, 0, 0, 0, 0);
        }
    }
    sp14[0] = 0;
    func_020025b0(M2C_FIELD(arg0, s32 *, 8), func_02013688(M2C_FIELD(arg0, s32 *, 0x93E4)), sp14, 0);
    temp_r4 = func_0210bb10(arg1);
    func_020b3434(0, 0);
    func_020b349c();
    func_020b33a4(temp_r4);
    func_020b33ec(temp_r4, 0);
}
