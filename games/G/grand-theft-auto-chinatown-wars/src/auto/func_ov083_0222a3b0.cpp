/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8108(...);
s32 func_020aa570(...);
void func_020a827c(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov083_0222caf4;
extern M2C_UNK data_ov083_0222cb00;

void func_ov083_0222a3b0(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 var_r2;

    if (arg1 != 0) {
        func_020a3818(sp48, &data_ov083_0222cb00);
        func_020a7edc(sp3C, &data_021ec7a8, sp48, 1, 1);
        func_020aa8d0(arg0 + 0x1330, sp3C);
        func_020aa800(sp3C);
        func_020aa758(sp30, arg0 + 0x1330);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp30, 7, 1, sp8, 0);
        func_020aa800(sp30);
        func_020aa758(sp18, arg0 + 0x1330);
        func_020a3818(sp24, &data_ov083_0222caf4);
        if (arg2 == 0) {
            var_r2 = (s32) (1);
        } else {
            var_r2 = (s32) (0);
        }
        func_020a8108(&data_021ec7a8, sp24, var_r2, 0x4C3, 7, sp18);
        func_020aa800(sp18);
        return;
    }
    if (func_020aa570(arg0 + 0x1330) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1330)))->v();
    }
    func_020a3818(spC, &data_ov083_0222caf4);
    func_020a827c(&data_021ec7a8, spC);
}
}
