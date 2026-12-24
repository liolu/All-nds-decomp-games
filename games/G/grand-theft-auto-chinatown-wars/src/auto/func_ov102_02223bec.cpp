/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_ov102_02223c98(...);
void func_02002008(...);
void func_020a7f1c(...);
s32 func_020b43d0(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02227b7c;

void func_ov102_02223bec(s8 *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];

    if (func_020aa570(arg0 + 0x20) == 0) {
        func_020a3818(sp34, (s32) ((M2C_UNK *) ((s8 *) &data_ov102_02227b7c + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
        func_020a7edc(sp28, &data_021ec7a8, sp34, 1, 1);
        func_020aa8d0(arg0 + 0x20, sp28);
        func_020aa800(sp28);
        func_020aa758(sp1C, arg0 + 0x20);
        func_ov102_02223c98(sp1C);
        func_020aa800(sp1C);
        func_020aa758(sp10, arg0 + 0x20);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp10, 9, 1, spC, 0);
        func_020aa800(sp10);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (func_020b43d0(&data_021ebfe8, 0x205, 0x7F, 0xD, 0, 0, 0x3F));
    }
}
}
