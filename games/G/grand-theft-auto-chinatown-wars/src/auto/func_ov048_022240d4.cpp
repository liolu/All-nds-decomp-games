/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020af7b8(...);
s32 func_020a74d8(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020bde74(...);
void func_020bde44(...);
void func_ov048_02224270(...);
void func_020a3818(...);
void func_ov048_0222427c(...);
void func_ov048_02224294(...);
void func_01fff558(...);
void func_ov048_02224344(...);
void func_ov048_02224008(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov048_022275d8;
extern M2C_UNK data_ov048_02227608;
extern M2C_UNK data_ov048_02227614;
extern M2C_UNK data_ov048_022279d8;
extern M2C_UNK data_ov048_022279e0;
extern M2C_UNK data_ov048_022279e8;
extern M2C_UNK data_ov048_022279f0;
extern M2C_UNK data_ov048_02227d58;
extern M2C_UNK data_ov048_02227d90;
extern M2C_UNK data_ov048_02228100;

void func_ov048_022240d4(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2e2c(1, 0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (0x4C0);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (func_020af6c4(arg0, &data_ov048_02227d90, 0));
        func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov048_022279f0));
        func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, sp38);
        func_02002a58(sp38);
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (0x4C2);
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) (func_020af6c4(arg0, &data_ov048_02227d58, 0));
    }
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov048_022279e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov048_022279e0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x1C, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a6b2c(sp20, arg0 + 0x54);
        func_020a7514(&data_021ec67c, sp20);
        func_020a6bcc(sp20);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x54, sp18);
        func_020a6bcc(sp18);
    }
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_ov048_02224270(&data_ov048_02228100, arg0, arg0 + 0x40);
        func_020a3818(sp58, &data_ov048_022275d8);
        func_ov048_0222427c(&data_ov048_02228100, sp58, 0x69);
        func_020a3818(sp40, &data_ov048_02227614);
        func_020a3818(sp4C, &data_ov048_02227608);
        func_ov048_02224294(&data_ov048_02228100, sp4C, sp40);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov048_022279d8));
        func_ov048_02224344(&data_ov048_02228100, sp10, 0x12C, 1, -1, 0, 0, 1);
        func_02002a58(sp10);
        return;
    }
    func_ov048_02224008(arg0);
}
}
