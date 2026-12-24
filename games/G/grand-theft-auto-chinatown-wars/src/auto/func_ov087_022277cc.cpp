/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_020a8364(...);
void func_02002008(...);
void func_02001c34(...);
void func_020a3818(...);
void func_01ff91c0(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_020a7f1c(...);
void func_020aa91c(...);
void func_020aaa64(...);
void func_ov087_022278f0(...);
void func_ov087_02227a0c(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov087_0222ae78;
extern M2C_UNK data_ov087_0222bca8;

void func_ov087_022277cc(s32 arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];

    func_020af454(arg0);
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    func_020a8364(&data_021ec7a8, 0x4C5, 0, 0xD2, 1, 1, 1, 1);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02002008(sp28, -2);
    func_02001c34(sp50, sp28, sp24, sp20);
    func_020a3818(sp5C, &data_ov087_0222ae78);
    func_01ff91c0(sp68, sp5C, sp50);
    func_020a7edc(sp44, &data_021ec7a8, sp68, 5, 1);
    func_020aa8d0(arg0 + 0x27D8, sp44);
    func_020aa800(sp44);
    func_020aa758(sp38, arg0 + 0x27D8);
    func_02002008(sp1C, 1);
    func_020a7f1c(&data_021ec7a8, sp38, 7, 0, sp1C, 0);
    func_020aa800(sp38);
    func_020aa91c(arg0 + 0x27D8, 0);
    func_020aaa64(arg0 + 0x27D8, 0x10E);
    func_ov087_022278f0(arg0 + 0xE28, 0);
    func_ov087_02227a0c(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov087_0222bca8));
    func_020a3818(sp2C, &data_ov087_0222ae78);
    func_02001970(sp18, 0x7800);
    func_020a7674(&data_021ec67c, sp2C, sp18, sp10);
    func_02002a58(sp10);
}
}
