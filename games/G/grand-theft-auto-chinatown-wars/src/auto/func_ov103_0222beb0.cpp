/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc(...);
void func_020b01d8(...);
void func_020b785c(...);
s32 func_020a74d8(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a2e2c(...);
void func_020a8444(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020af7b8(...);
void func_020af7e4(...);
void func_ov103_022295a4(...);
void func_ov103_022296c0(...);
void func_020b400c(...);
s32 func_ov103_022295ec(...);
void func_020a2660(...);
void func_ov103_022296e4(...);
void func_01fff558(...);
void func_ov103_022296fc(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222db40;
extern M2C_UNK data_ov103_0222db4c;
extern M2C_UNK data_ov103_0222db58;
extern M2C_UNK data_ov103_0222dbac;
extern M2C_UNK data_ov103_0222dbd0;
extern M2C_UNK data_ov103_0222e940;
extern M2C_UNK data_ov103_0222e948;
extern M2C_UNK data_ov103_0222e950;
extern M2C_UNK data_ov103_0222e958;
extern M2C_UNK data_ov103_0222e960;
extern M2C_UNK data_ov103_0222e968;
extern M2C_UNK data_ov103_0222e970;
extern M2C_UNK data_ov103_0222e978;
extern M2C_UNK data_ov103_0222e980;
extern M2C_UNK data_ov103_0222eaf4;
extern M2C_UNK data_ov103_0222f020;

void func_ov103_0222beb0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cbc(arg0 + 0x74, arg3);
    func_020b01d8(arg0 + 0x3C, arg1);
    func_020b785c(arg0 + 0x44, arg2);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a3818(sp90, &data_ov103_0222dbd0);
        func_020a6d30(arg0 + 0x44, sp90, 0, 0);
        func_020b40d4(arg0 + 0x44, 0x10E);
    }
    func_020a2e2c(1, 0);
    func_020a8444(&data_021ec7a8);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov103_0222eaf4, 1));
    func_020a3a94(sp58, arg0, *(PAIR8 *) (&data_ov103_0222e980));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp58);
    func_02002a58(sp58);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov103_0222e978));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov103_0222e970));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 4, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov103_0222e968));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov103_0222e960));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov103_0222e958));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov103_0222e950));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov103_0222e948));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1D, sp20);
    func_02002a58(sp20);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x18);
    func_ov103_022295a4(&data_ov103_0222f020, arg0, arg0 + 0x38);
    func_020a3818(sp78, &data_ov103_0222db40);
    func_020a3818(sp84, &data_ov103_0222db4c);
    func_ov103_022296c0(&data_ov103_0222f020, sp84, sp78);
    func_020b400c(sp18, &data_021ec67c);
    func_020a3818(sp6C, &data_ov103_0222dbac);
    func_ov103_022295ec(&data_ov103_0222f020, sp18, sp6C, 0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_020a3818(sp60, &data_ov103_0222db58);
    func_ov103_022296e4(&data_ov103_0222f020, sp60, -0x55);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e940));
    func_ov103_022296fc(&data_ov103_0222f020, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
