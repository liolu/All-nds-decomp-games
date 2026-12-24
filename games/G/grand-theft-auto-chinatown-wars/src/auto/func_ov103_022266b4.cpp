/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_ov103_02226840(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02001970(...);
void func_020a7f1c(...);
void func_02002008(...);
extern M2C_UNK data_021ec7a8;

void func_ov103_022266b4(s8 *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r2;

    temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0x98));
    if ((2 & temp_r2) || (4 & temp_r2)) {
        if (arg1 != 0) {
            if (func_ov103_02226840(arg0) != 0) {
                if (func_020aa570(arg0 + 0x44) == 0) {
                    func_020a6b2c(sp10, arg0 + 0x34);
                    func_020a7e60(sp30, &data_021ec7a8, sp10, 4, 1);
                    func_020aa8d0(arg0 + 0x44, sp30);
                    func_020aa800(sp30);
                    func_020a6bcc(sp10);
                }
                if (2 & M2C_FIELD(arg0, s32 *, 0x98)) {
                    func_020aa758(sp24, arg0 + 0x44);
                    func_02001970(spC, 0x800);
                    func_020a7f1c(&data_021ec7a8, sp24, 5, 2, spC, 0);
                    func_020aa800(sp24);
                    return;
                }
                func_020aa758(sp18, arg0 + 0x44);
                func_02002008(sp8, 1);
                func_020a7f1c(&data_021ec7a8, sp18, 5, 0, sp8, 0);
                func_020aa800(sp18);
            }
        } else if (func_020aa570(arg0 + 0x44) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
        }
    }
}
}
