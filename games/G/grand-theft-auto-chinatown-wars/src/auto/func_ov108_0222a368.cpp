/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_020bd4b0(...);
void func_020ad684(...);
void func_020a4e24(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8364(...);
void func_01fff558(...);
void func_020ad6f0(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d244;
extern M2C_UNK data_ov108_0222d978;

void func_ov108_0222a368(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];

    func_020a3818(sp44, &data_ov108_0222d244);
    func_020bd4b0(sp24, &data_021ebfe9, sp44, 0x28, 0xFFFF, 0);
    func_020ad684(arg0 + 0x3164, sp24);
    func_020a4e24(sp24);
    func_020a6b2c(sp1C, arg0 + 0x3164);
    func_020a7e60(sp38, &data_021ec7a8, sp1C, 4, 1);
    func_020aa8d0(arg0 + 0x316C, sp38);
    func_020aa800(sp38);
    func_020a6bcc(sp1C);
    func_020aa758(sp2C, arg0 + 0x316C);
    func_02002008(sp18, 1);
    func_020a7f1c(&data_021ec7a8, sp2C, 0xB, 0, sp18, 0);
    func_020aa800(sp2C);
    func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov108_0222d978));
    func_020ad6f0(arg0 + 0x3164, sp10);
    func_02002a58(sp10);
}
}
