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
void func_020af454(...);
void func_ov090_022217e0(...);
void func_020ad658(...);
s32 func_020b7bd4(...);
void func_020af480(...);
void func_020b89f4(...);
void func_020b8618(...);
void func_020a71f4(...);
void func_020a75ac(...);
void func_020b7b9c(...);
void func_020a7004(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020a8364(...);
void func_ov090_02222928(...);
void func_02016c80(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov090_02227c38;
extern M2C_UNK data_ov090_02227c40;
extern M2C_UNK data_ov090_02227c48;

void func_ov090_022227c4(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];

    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0xDC) = (s8) (1);
    func_ov090_022217e0(arg0 + 0x154);
    func_020ad658(arg0 + 0x1C, 0x18);
    if (func_020b7bd4(arg0 + 0x1C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227c48));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
        func_020b89f4(arg0 + 0x1C);
        func_020b8618(arg0 + 0x1C, 1);
        func_020a71f4(arg0 + 0x1C, 0);
        func_020a75ac(arg0 + 0x1C, 1);
        func_020b7b9c(arg0 + 0x1C, 0);
        func_020a7004(arg0 + 0x1C, 1, 0, 0, 0, 0, 1, 0, 0, 0);
        if (func_020aa570(arg0 + 0x24) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
        }
        func_020a6b2c(sp1C, arg0 + 0x1C);
        func_020a7e60(sp30, &data_021ec7a8, sp1C, 1, 1);
        func_020aa8d0(arg0 + 0x24, sp30);
        func_020aa800(sp30);
        func_020a6bcc(sp1C);
        func_020aa758(sp24, arg0 + 0x24);
        func_02002008(sp18, 1);
        func_020a7f1c(&data_021ec7a8, sp24, 5, 0, sp18, 0);
        func_020aa800(sp24);
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0x12C, 0, 0, 1, 1);
        func_ov090_02222928(arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x120));
        func_02016c80(arg0 + 0x144);
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227c40));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227c38));
}
}
