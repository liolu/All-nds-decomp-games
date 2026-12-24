/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2a28(...);
void func_ov090_02226454(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a6c54(...);
void func_ov090_022217e0(...);
void func_020ad658(...);
void func_020a71f4(...);
void func_020a75ac(...);
void func_020b7b9c(...);
void func_020b8c48(...);
void func_02001970(...);
void func_ov090_02221cbc(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020af480(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227b98;

s32 func_ov090_0222535c(s8 *arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r6;

    func_020a2a28(sp28);
    func_ov090_02226454(sp20, arg1);
    func_020b785c(sp28, sp20);
    func_02016c74(sp20);
    func_020a2a28(sp18);
    temp_r6 = (s32) (func_020a6c54(sp28, sp18));
    func_02016c74(sp18);
    if (temp_r6 != 0) {
        func_02016c74(sp28);
        return (s32) (0);
    }
    func_020b785c(arg0 + 0xB0, sp28);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (arg1);
    M2C_FIELD(arg0, s8 *, 0xDC)  = (s8) (1);
    func_ov090_022217e0(arg0 + 0x154);
    func_020ad658(arg0 + 0x1C, 8);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 2);
    func_020b7b9c(arg0 + 0x1C, 0);
    func_020ad658(arg0 + 0x1C, 0x18);
    func_020b8c48(arg0 + 0x1C, 1);
    func_02001970(sp14, 0x1000);
    func_ov090_02221cbc(arg0 + 0x4C, 5, 3, sp14);
    func_02001970(sp14, 0x1000);
    func_ov090_02221cbc(arg0 + 0x88, 5, 3, sp14);
    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_020a6b2c(spC, arg0 + 0x1C);
    func_020a7e60(sp3C, &data_021ec7a8, spC, 1, 1);
    func_020aa8d0(arg0 + 0x24, sp3C);
    func_020aa800(sp3C);
    func_020a6bcc(spC);
    func_020aa758(sp30, arg0 + 0x24);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, sp30, 5, 0, sp8, 0);
    func_020aa800(sp30);
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227b98));
    func_02016c74(sp28);
    return (s32) (1);
}
}
