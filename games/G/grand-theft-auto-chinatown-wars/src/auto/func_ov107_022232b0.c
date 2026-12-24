/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
void func_020a6cf8();
void func_020a2998();
void func_02001c54();
void func_02001c48();
void func_01ff91c0();
void func_020b4020();
s32 func_ov107_022232b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r0;

    func_02001ff8((s32) sp3C, arg2);
    func_02001ff8((s32) sp24, (s32) sp3C);
    func_020a6cf8((s32) sp18, arg1);
    func_020a2998((s32) sp30, (s32) sp24, (s32) sp18);
    func_02001c54((s32) sp3C, (s32) sp30);
    func_02001c48((s32) sp3C);
    func_02001ff8((s32) sp0, arg2);
    func_01ff91c0((s32) spC, (s32) sp0, (s32) sp3C);
    func_02001c54(arg0 + 0x28 + (0x50 * M2C_FIELD(arg0, s32 *, 0x15C)), (s32) spC);
    func_02001c54(arg0 + 0x34 + (0x50 * M2C_FIELD(arg0, s32 *, 0x15C)), arg2);
    func_020b4020(arg0 + 0x20 + (0x50 * M2C_FIELD(arg0, s32 *, 0x15C)), arg1);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x15C) * 0x50)), s32 *, 0x4C) = arg3;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x15C) * 0x50)), u8 *, 0x50)  = (u8) arg4;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x15C) * 0x50)), s32 *, 0x60) = -1;
    M2C_FIELD((arg0 + (0x50 * M2C_FIELD(arg0, s32 *, 0x15C))), s32 *, 0x68) = arg5;
    temp_r0                                                                 = M2C_FIELD(arg0, s32 *, 0x15C);
    M2C_FIELD(arg0, s32 *, 0x15C)                                           = (s32) (temp_r0 + 1);
    return temp_r0;
}
