/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02001970(...);
void func_020a7f1c(...);
void func_020a8364(...);
extern M2C_UNK data_021ec7a8;

void func_ov013_02220d5c(s8 *arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];

    if (arg1 != 0) {
        if ((func_020aa570(arg0 + 0x3C) == 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x48) != 0)) {
            func_020a6b2c(sp14, arg0 + 0x1C);
            func_020a7e60(sp28, &data_021ec7a8, sp14, 4, 1);
            func_020aa8d0(arg0 + 0x3C, sp28);
            func_020aa800(sp28);
            func_020a6bcc(sp14);
            func_020aa758(sp1C, arg0 + 0x3C);
            func_02001970(sp10, 0xC00);
            func_020a7f1c(&data_021ec7a8, sp1C, 5, 0, sp10, 0);
            func_020aa800(sp1C);
            if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
                func_020a8364(&data_021ec7a8, 0x4DA, 0, 0xD2, 1, 1, 1, 1);
            }
        }
    } else if (func_020aa570(arg0 + 0x3C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x3C)))->v();
    }
}
}
