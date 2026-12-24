/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c(...);
void func_02001970(...);
void func_ov046_02224320(...);
void func_020a2a3c(...);
void func_ov046_0222453c(...);
void func_02002a58(...);
void func_01fff558(...);
void func_020adcd8(...);
void func_ov046_02224584(...);
void func_ov046_02224590(...);
void func_020abc14(...);
void func_020a2a28(...);
void func_020a3818(...);
void func_ov046_0222459c(...);
void func_02016c74(...);
void func_02016c68(...);
void func_ov046_02224c38(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov046_022259d4;
extern M2C_UNK data_ov046_02225bb8;
extern M2C_UNK data_ov046_02225bc0;
extern M2C_UNK data_ov046_02225bc8;
extern M2C_UNK data_ov046_02225bd8;
extern M2C_UNK data_ov046_02225cd8;

void func_ov046_022241a0(s32 arg0) {
    s32 sp58[3];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
    func_02001970(sp54, 0x3000);
    func_02001970(sp50, 0x4000);
    func_ov046_02224320(arg0 + 0x274, sp54, sp50);
    func_020a2a3c(sp44, 0, 0);
    func_02001970(sp4C, 0x3000);
    func_ov046_0222453c(arg0 + 0x274, 0x4C8, sp4C, sp44);
    func_02002a58(sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov046_02225bd8));
    func_020adcd8(&data_021ec67c, sp3C);
    func_02002a58(sp3C);
    func_ov046_02224584(arg0 + 0xF0, 0, 0x4C6);
    func_ov046_02224584(arg0 + 0xF0, 2, 0x4C7);
    func_ov046_02224590(arg0 + 0xF0, 0, 0x4CA);
    func_020abc14(sp34, arg0 + 0x2DC);
    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov046_02225cd8));
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov046_02225bc8));
    func_020a2a28(sp1C);
    func_020a3818(sp58, &data_ov046_022259d4);
    func_ov046_0222459c(arg0 + 0xF0, sp34, sp58, sp2C, sp24, sp1C, -1);
    func_02016c74(sp1C);
    func_02002a58(sp24);
    func_02002a58(sp2C);
    func_02016c68(sp34);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov046_02225bc0));
    func_ov046_02224c38(arg0 + 0x274, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov046_02225bb8));
    func_020b61e8(&data_021ebfe2, 0x1E, spC);
    func_02002a58(spC);
}
}
