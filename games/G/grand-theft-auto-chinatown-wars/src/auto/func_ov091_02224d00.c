/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_02001c54();
void func_020bcfa0();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8bfc();
void func_020a75ac();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020abc14();
void func_ov091_02224e90();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02227358;

void func_ov091_02224d00(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b785c(arg0 + 0x68, arg4);
    func_02001c54(arg0 + 0x5C, arg2);
    M2C_FIELD(arg0, s32 *, 0x20) = arg3;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 1;
    func_020bcfa0(sp4C, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x70, sp4C);
    func_02016c74(sp4C);
    func_020a6d30(arg0 + 0x70, arg0 + 0x5C, 0, 0);
    func_020b40d4(arg0 + 0x70, M2C_FIELD(arg0, s32 *, 0x20));
    func_020b8bfc(arg0 + 0x70, 0x32);
    func_020a75ac(arg0 + 0x70, 0);
    func_020b7848(sp44, arg0 + 0x70);
    func_020bcec4(sp3C, &data_021ebfe9, 0xF, sp44, 0, 0, 0);
    func_020abc28(arg0 + 0x4C, sp3C);
    func_02016c68(sp3C);
    func_02016c74(sp44);
    func_020b7848(sp34, arg0 + 0x70);
    func_020bcec4(sp2C, &data_021ebfe9, 0xF, sp34, 1, 0, 0);
    func_020abc28(arg0 + 0x54, sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020abc14(sp24, arg0 + 0x4C);
    func_ov091_02224e90(arg0, sp24);
    func_02016c68(sp24);
    func_020abc14(sp1C, arg0 + 0x54);
    func_ov091_02224e90(arg0, sp1C);
    func_02016c68(sp1C);
    func_020a6b2c(sp14, arg0 + 0x54);
    func_020a7e60(sp60, &data_021ec7a8, sp14, 4, 1);
    func_020aa8d0(arg0 + 0x40, sp60);
    func_020aa800(sp60);
    func_020a6bcc(sp14);
    func_020a6b2c(spC, arg0 + 0x4C);
    func_020a7e60(sp54, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x34, sp54);
    func_020aa800(sp54);
    func_020a6bcc(spC);
    M2C_FIELD(arg0, s32 *, 0x30) = func_020b7774(0, 2);
    func_020af480(arg0, *(PAIR8 *) (&data_ov091_02227358));
}
