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
void func_ov070_022293f0(...);
s32 func_020b787c(...);
void func_02016c74(...);
void func_020a8454(...);
void func_020a8364(...);
s32 func_020aa570(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020ad640(...);
void func_020a723c(...);
void func_ov070_02226c6c(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_02001970(...);
void func_020a7600(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f2f0;
extern M2C_UNK data_ov070_0222f2f8;

void func_ov070_02229280(s8 *arg0) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    func_ov070_022293f0(sp50, arg0 + 0x1174);
    temp_r5 = (s32) (func_020b787c(sp50));
    func_02016c74(sp50);
    if (temp_r5 != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 0, 1, 1, 1);
        if (func_020aa570(arg0 + 0xF4) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
        }
        func_ov070_022293f0(sp48, arg0 + 0x1174);
        func_020a6b2c(sp40, sp48);
        func_020a7e60(sp64, &data_021ec7a8, sp40, 4, 1);
        func_020aa8d0(arg0 + 0xF4, sp64);
        func_020aa800(sp64);
        func_020a6bcc(sp40);
        func_02016c74(sp48);
        func_020aa758(sp58, arg0 + 0xF4);
        func_02002008(sp3C, 1);
        func_020a7f1c(&data_021ec7a8, sp58, 9, 0, sp3C, 0);
        func_020aa800(sp58);
        func_ov070_022293f0(sp34, arg0 + 0x1174);
        func_020ad640(sp34, 0x1F);
        func_02016c74(sp34);
        func_ov070_022293f0(sp2C, arg0 + 0x1174);
        func_020a723c(sp2C, 0);
        func_02016c74(sp2C);
    }
    if (M2C_FIELD(arg0, s32 *, 0xE0) == 2) {
        func_ov070_02226c6c(arg0 + 0x1B8C);
    }
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov070_0222f2f8));
    func_020ace08(&data_021ec67c, sp24);
    func_02002a58(sp24);
    func_ov070_022293f0(sp1C, arg0 + 0x1174);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f2f0));
    func_02001970(sp18, 0x46000);
    func_020a7600(&data_021ec67c, sp1C, sp18, sp10);
    func_02002a58(sp10);
    func_02016c74(sp1C);
}
}
