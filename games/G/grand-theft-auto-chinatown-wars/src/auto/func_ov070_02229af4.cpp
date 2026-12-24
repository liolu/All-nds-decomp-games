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
void func_ov070_02229640(...);
s32 func_020aa570(...);
void func_ov070_022293f0(...);
void func_020b7b9c(...);
void func_02016c74(...);
s32 func_ov070_02229cc4(...);
void func_020af480(...);
s32 func_020b787c(...);
void func_020a8364(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a723c(...);
void func_01fff558(...);
void func_02001970(...);
void func_020a7674(...);
void func_02002a58(...);
void func_020a2a3c(...);
void func_ov070_022295f0(...);
void func_ov070_02229a44(...);
void func_020a80cc(...);
void func_020aa758(...);
void func_020a8108(...);
void func_020ace18(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222eae0;
extern M2C_UNK data_ov070_0222f130;
extern M2C_UNK data_ov070_0222f278;
extern M2C_UNK data_ov070_0222f290;
extern M2C_UNK data_ov070_0222f538;

void func_ov070_02229af4(s8 *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (5);
    func_ov070_02229640(arg0 + 0x179C, 0x28, 0x32);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_ov070_022293f0(sp4C, arg0 + 0x1174);
    func_020b7b9c(sp4C, 0);
    func_02016c74(sp4C);
    if (func_ov070_02229cc4(arg0 + 0x1174) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f290));
        return;
    }
    func_ov070_022293f0(sp44, arg0 + 0x1174);
    if (func_020b787c(sp44) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp44);
    if (var_r5 != 0) {
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 0, 1, 1, 1);
    func_020a3818(sp84, &data_ov070_0222eae0);
    func_020a7edc(sp78, &data_021ec7a8, sp84, 1, 1);
    func_020aa8d0(arg0 + 0xF4, sp78);
    func_020aa800(sp78);
    func_ov070_022293f0(sp3C, arg0 + 0x1174);
    func_020a723c(sp3C, 0);
    func_02016c74(sp3C);
    func_ov070_022293f0(sp34, arg0 + 0x1174);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov070_0222f130));
    func_020a3818(sp6C, &data_ov070_0222eae0);
    func_02001970(sp30, 0x5000);
    func_020a7674(sp34, sp6C, sp30, sp28);
    func_02002a58(sp28);
    func_02016c74(sp34);
    func_020a2a3c(sp20, 0, 0);
    func_ov070_022295f0(arg0 + 0x1174, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f538));
    func_ov070_02229a44(arg0 + 0x1174, sp18);
    func_02002a58(sp18);
    func_020a80cc(&data_021ec7a8, 1);
    func_020aa758(sp54, arg0 + 0xF4);
    func_020a3818(sp60, &data_ov070_0222eae0);
    func_020a8108(&data_021ec7a8, sp60, 0, 0x4C4, 7, sp54);
    func_020aa800(sp54);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f278));
    func_020ace18(&data_021ec67c, sp10);
    func_02002a58(sp10);
}
}
