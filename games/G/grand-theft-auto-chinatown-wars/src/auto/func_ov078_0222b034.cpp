/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a80cc(...);
void func_020a8364(...);
void func_ov078_0222b1a0(...);
void func_ov078_02223d5c(...);
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa758(...);
void func_020a8108(...);
void func_ov078_0222b1c0(...);
void func_ov078_0222b1e0(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov078_02230000;

void func_ov078_0222b034(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020a80cc(&data_021ec7a8, 1);
    if (arg1 != 0) {
        func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
        func_ov078_0222b1a0(arg0 + 0x25E4);
        func_ov078_02223d5c(arg0 + 0x25E4, 1, 1);
        if (func_020aa570(arg0 + 0x274C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x274C)))->v();
        }
    } else {
        if (func_020aa570(arg0 + 0x274C) == 0) {
            func_020a3818(sp50, &data_ov078_02230000);
            func_020a7edc(sp44, &data_021ec7a8, sp50, 1, 1);
            func_020aa8d0(arg0 + 0x274C, sp44);
            func_020aa800(sp44);
            func_02002008(sp10, 3);
            func_020aa9e0(arg0 + 0x274C, sp10);
        }
        func_ov078_02223d5c(arg0 + 0x25E4, 1, 0);
        if (arg2 == 0) {
            func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
            func_020aa758(sp2C, arg0 + 0x274C);
            func_020a3818(sp38, &data_ov078_02230000);
            func_020a8108(&data_021ec7a8, sp38, 1, 0x4C5, 7, sp2C);
            func_020aa800(sp2C);
            func_ov078_0222b1c0(arg0 + 0x25E4);
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 1, 1, 1, 1);
        func_020aa758(sp14, arg0 + 0x274C);
        func_020a3818(sp20, &data_ov078_02230000);
        func_020a8108(&data_021ec7a8, sp20, 0, 0x4C5, 7, sp14);
        func_020aa800(sp14);
        func_ov078_0222b1e0(arg0 + 0x25E4);
    }
}
}
