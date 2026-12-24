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
void func_02001c44(...);
void func_020bfa7c(...);
void func_ov070_022293f0(...);
void func_020a723c(...);
void func_02016c74(...);
void func_ov070_02226c6c(...);
void func_020a80cc(...);
void func_020a8364(...);
void func_ov070_022296ac(...);
void func_02001970(...);
void func_ov070_02229a2c(...);
void func_020a6cf8(...);
void func_020bf8b4(...);
void func_02001c54(...);
s32 func_020aa570(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_02001ff8(...);
void func_020a8108(...);
void func_01fff558(...);
void func_020ace18(...);
void func_02002a58(...);
void func_ov070_022295f0(...);
void func_020a2a3c(...);
void func_ov070_02229a44(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f3a0;
extern M2C_UNK data_ov070_0222f590;

void func_ov070_0222987c(s8 *arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02001c44(sp88);
    M2C_FIELD(arg0, s8 *, 0xF0) = (s8) (1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_ov070_022293f0(sp38, arg0 + 0x1174);
    func_020a723c(sp38, 0);
    func_02016c74(sp38);
    func_ov070_02226c6c(arg0 + 0x1B8C);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1, 1, 1);
    func_ov070_022296ac(arg0 + 0x179C, 0);
    func_02001970(sp34, 0x50000);
    func_ov070_02229a2c(arg0 + 0x179C, sp34);
    func_ov070_022293f0(sp2C, arg0 + 0x1174);
    func_020a6cf8(sp70, sp2C);
    func_020bf8b4(sp7C, &data_021ebfe9, sp70, 1, 0);
    func_02001c54(sp88, sp7C);
    func_02016c74(sp2C);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_020a7edc(sp64, &data_021ec7a8, sp88, 1, 1);
    func_020aa8d0(arg0 + 0xF4, sp64);
    func_020aa800(sp64);
    func_020aa758(sp58, arg0 + 0xF4);
    func_02002008(sp28, 1);
    func_020a7f1c(&data_021ec7a8, sp58, 7, 1, sp28, 0);
    func_020aa800(sp58);
    func_020aa758(sp40, arg0 + 0xF4);
    func_02001ff8(sp4C, sp88);
    func_020a8108(&data_021ec7a8, sp4C, 0, 0x4C2, 7, sp40);
    func_020aa800(sp40);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov070_0222f3a0));
    func_020ace18(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f590));
    func_ov070_022295f0(arg0 + 0x1174, sp18);
    func_02002a58(sp18);
    func_020a2a3c(sp10, 0, 0);
    func_ov070_02229a44(arg0 + 0x1174, sp10);
    func_02002a58(sp10);
}
}
