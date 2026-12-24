/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a719c(...);
void func_02001c34(...);
void func_02001ff8(...);
void func_01ff91c0(...);
void func_020a6d30(...);
void func_020a6f74(...);
void func_020a6cb4(...);
void func_ov093_022231ec(...);
void func_020aa758(...);
void func_020a7f1c(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov093_022237a0(s8 *arg0, s32 arg1, u32 arg2) {
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    u32 temp_r0;

    if (func_020aa570(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (func_020a74d8(arg0 + 0x28) != 0) {
        func_020a72ac(arg0 + 0x28, 0);
    }
    M2C_FIELD(arg0, u32 *, 0x30) = (u32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0xB4);
    temp_r0                      = (u32) (M2C_FIELD(arg0, u32 *, 0x30));
    switch (temp_r0) {
        case 0:
            func_020a7edc(sp7C, &data_021ec7a8, arg1, 1, 1);
            func_020aa8d0(arg0 + 0x1C, sp7C);
            func_020aa800(sp7C);
            func_02002008(sp30, 3);
            func_020aa9e0(arg0 + 0x1C, sp30);
            return;
        case 1:
        case 2:
        case 3:
        case 4:
            func_020bd22c(sp28, &data_021ebfe9, 0x6D, 0);
            func_020a68dc(arg0 + 0x28, sp28);
            func_02016cf4(sp28);
            func_020a719c(arg0 + 0x28, 1);
            func_02002008(sp1C, 1);
            func_02002008(sp20, 0);
            func_02002008(sp24, 0);
            func_02001c34(sp58, sp24, sp20, sp1C);
            func_02001ff8(sp64, arg1);
            func_01ff91c0(sp70, sp64, sp58);
            func_020a6d30(arg0 + 0x28, sp70, 0, 0);
            func_020a6f74(arg0 + 0x28, 0);
            if ((u32) (M2C_FIELD(arg0, u32 *, 0x30) - 1) <= 1U) {
                func_02002008(sp10, 0);
                func_02002008(sp14, 0);
                func_02002008(sp18, 0xB4);
                func_02001c34(sp4C, sp18, sp14, sp10);
                func_020a6cb4(arg0 + 0x28, sp4C);
            }
            func_ov093_022231ec(arg0);
            return;
        case 5:
            func_020a7edc(sp40, &data_021ec7a8, arg1, 1, 1);
            func_020aa8d0(arg0 + 0x1C, sp40);
            func_020aa800(sp40);
            func_02002008(spC, 3);
            func_020aa9e0(arg0 + 0x1C, spC);
            func_020aa758(sp34, arg0 + 0x1C);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp34, 5, 2, sp8, 0);
            func_020aa800(sp34);
            return;
    }
}
}
