/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov070_02226d24(...);
void func_ov070_022293f0(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_02016c74(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020bfa7c(...);
void func_ov070_02227fec(...);
void func_ov070_0222b4ec(...);
void func_020b01b8(...);
void func_01fff558(...);
void func_ov070_0222bb88(...);
void func_02002a58(...);
void func_020a71f4(...);
void func_020a723c(...);
void func_ov070_0222bb98(...);
void func_020ace08(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f070;
extern M2C_UNK data_ov070_0222f1d0;

void func_ov070_0222b394(s8 *arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    if (func_020a74d8(arg0 + 0xC8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC8)))->v();
    }
    func_ov070_02226d24(arg0 + 0x1148);
    func_ov070_022293f0(sp3C, arg0 + 0x1174);
    func_020a6b2c(sp34, sp3C);
    func_020a7e60(sp50, &data_021ec7a8, sp34, 4, 1);
    func_020aa8d0(arg0 + 0xF4, sp50);
    func_020aa800(sp50);
    func_020a6bcc(sp34);
    func_02016c74(sp3C);
    func_020aa758(sp44, arg0 + 0xF4);
    func_02002008(sp30, 1);
    func_020a7f1c(&data_021ec7a8, sp44, 9, 0, sp30, 0);
    func_020aa800(sp44);
    func_020bfa7c(&data_021ebfe9, 0);
    func_ov070_02227fec(sp28, arg0 + 0xD0);
    func_ov070_0222b4ec(arg0 + 0x100, sp28);
    func_020b01b8(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f1d0));
    func_ov070_0222bb88(arg0 + 0xFF8, sp20);
    func_02002a58(sp20);
    func_ov070_022293f0(sp18, arg0 + 0x1174);
    func_020a71f4(sp18, 0);
    func_02016c74(sp18);
    func_ov070_022293f0(sp10, arg0 + 0x1174);
    func_020a723c(sp10, 2);
    func_02016c74(sp10);
    func_ov070_0222bb98(arg0 + 0x100);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov070_0222f070));
    func_020ace08(&data_021ec67c, sp8);
    func_02002a58(sp8);
}
}
