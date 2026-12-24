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
s32 func_020aa570(...);
void func_01fff558(...);
void func_020b1c70(...);
void func_02002a58(...);
void func_020a854c(...);
void func_020a8364(...);
void func_020bde74(...);
void func_020bde58(...);
void func_020bde44(...);
s32 func_ov084_02222fb0(...);
void func_020ad988(...);
void func_020a3818(...);
void func_02018054(...);
void func_02001970(...);
void func_020a7674(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225594;
extern M2C_UNK data_ov084_022255e4;
extern M2C_UNK data_ov084_0222565c;
extern M2C_UNK data_ov084_02225c30;
extern M2C_UNK data_ov084_02225c38;
extern M2C_UNK data_ov084_02225c40;

void func_ov084_02222e60(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (4);
    if (func_020aa570(arg0 + 0x390) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x390)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x3B4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (2);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov084_02225c40));
        func_020b1c70(sp24, 0xF, 1);
        func_02002a58(sp24);
        return;
    }
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020bde58(&data_021ebfe9, 0xC8, 0);
    func_020bde44(&data_021ebfe9, 0x64, 0);
    if (func_ov084_02222fb0(arg0 + 0x5C) != 0) {
        func_020ad988(&data_021ec67c, 3, 0, 1, 1);
    }
    func_020a3818(sp38, &data_ov084_0222565c);
    func_02018054(arg0 + 0x390, sp38, &data_ov084_02225594, 1, 7, 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov084_02225c38));
    func_020a3818(sp2C, &data_ov084_022255e4);
    func_02001970(sp20, 0x2000);
    func_020a7674(&data_021ec67c, sp2C, sp20, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225c30));
    func_020b1c70(sp10, 0xF, 1);
    func_02002a58(sp10);
}
}
