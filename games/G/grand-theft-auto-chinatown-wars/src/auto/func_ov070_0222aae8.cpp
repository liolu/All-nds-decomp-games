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
void func_020ad640(...);
void func_02016c74(...);
void func_020a723c(...);
void func_020a80cc(...);
void func_020a8364(...);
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
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222f1e0;
extern M2C_UNK data_ov070_0222f1e8;

void func_ov070_0222aae8(s8 *arg0) {
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    func_02001c44(sp84);
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_ov070_022293f0(sp34, arg0 + 0x1174);
    func_020ad640(sp34, 0x1F);
    func_02016c74(sp34);
    func_ov070_022293f0(sp2C, arg0 + 0x1174);
    func_020a723c(sp2C, 0);
    func_02016c74(sp2C);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
    func_ov070_022293f0(sp24, arg0 + 0x1174);
    func_020a6cf8(sp6C, sp24);
    func_020bf8b4(sp78, &data_021ebfe9, sp6C, 1, 0);
    func_02001c54(sp84, sp78);
    func_02016c74(sp24);
    if (func_020aa570(arg0 + 0xF4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xF4)))->v();
    }
    func_020a7edc(sp60, &data_021ec7a8, sp84, 1, 1);
    func_020aa8d0(arg0 + 0xF4, sp60);
    func_020aa800(sp60);
    func_020aa758(sp54, arg0 + 0xF4);
    func_02002008(sp20, 1);
    func_020a7f1c(&data_021ec7a8, sp54, 7, 1, sp20, 0);
    func_020aa800(sp54);
    func_020aa758(sp3C, arg0 + 0xF4);
    func_02001ff8(sp48, sp84);
    func_020a8108(&data_021ec7a8, sp48, 0, 0x4C2, 7, sp3C);
    func_020aa800(sp3C);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov070_0222f1e8));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f1e0));
    func_ov070_022295f0(arg0 + 0x1174, sp10);
    func_02002a58(sp10);
}
}
