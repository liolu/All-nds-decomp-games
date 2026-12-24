/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov105_0222670c();
void func_ov105_022289a8();
void func_ov105_02226f3c();
void func_ov105_02226f9c();
void func_020b400c();
void func_ov105_02226fc8();
void func_020a2660();
void func_ov105_02228bf4();
void func_ov105_02228a54();
extern M2C_UNK data_021ec67c;

s32 func_ov105_022290d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 spC[2];
    s32 temp_r0;

    func_ov105_022289a8(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 0xC, arg1, arg2);
    func_ov105_02226f3c(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), (s32) arg4, 0);
    func_ov105_02226f9c(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 0);
    func_020b400c(spC, &data_021ec67c);
    func_ov105_02226fc8(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), spC, 0);
    func_020a2660(spC);
    func_ov105_02228bf4(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 1);
    switch (arg3) {
        case 0:
            func_ov105_02228a54(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 8, -1, 0x23, 0x28, 0x23, 0);
            break;
        case 1:
            func_ov105_02228a54(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 9, -1, 0x28, 0x2D, 0x23, 0);
            break;
        case 2:
            func_ov105_02228a54(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 6, -1, 0x23, 0x2D, 0x28, 0);
            break;
        case 3:
            func_ov105_02228a54(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 9, -1, 0x28, 0x23, 0x2D, 0);
            break;
        case 4:
            func_ov105_02228a54(func_ov105_0222670c(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x1C)), 0xD, -1, 0x28, 0x32, 0x19, 0);
            break;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r0 + 1);
    return temp_r0;
}
