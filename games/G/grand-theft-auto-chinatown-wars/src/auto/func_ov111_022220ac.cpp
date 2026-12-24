/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc(...);
s32 func_020af6c4(...);
void func_020a3a94(...);
void func_020af7a4(...);
void func_02002a58(...);
void func_020af7e4(...);
void func_020a2e2c(...);
void func_ov111_022221f4(...);
void func_020a3818(...);
void func_ov111_02222200(...);
void func_020b400c(...);
void func_ov111_02222218(...);
void func_020a2660(...);
void func_ov111_022222ec(...);
void func_01fff558(...);
void func_ov111_0222239c(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov111_02222c9c;
extern M2C_UNK data_ov111_02222ca8;
extern M2C_UNK data_ov111_02222cb4;
extern M2C_UNK data_ov111_02222cc0;
extern M2C_UNK data_ov111_02222e88;
extern M2C_UNK data_ov111_02222e90;
extern M2C_UNK data_ov111_02222e98;
extern M2C_UNK data_ov111_02222ea0;
extern M2C_UNK data_ov111_02222f58;
extern M2C_UNK data_ov111_02223284;

void func_ov111_022220ac(s32 arg0, s32 arg1) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cbc(arg0 + 0x34, arg1);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (func_020af6c4(arg0, &data_ov111_02222f58, 1));
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov111_02222ea0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov111_02222e98));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov111_02222e90));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1C, sp20);
    func_02002a58(sp20);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x1B);
    func_020a2e2c(1, 0);
    func_ov111_022221f4(&data_ov111_02223284, arg0, arg0 + 0x3C);
    func_020a3818(sp5C, &data_ov111_02222cc0);
    func_ov111_02222200(&data_ov111_02223284, sp5C, 0x154);
    func_020b400c(sp18, &data_021ec67c);
    func_020a3818(sp50, &data_ov111_02222cb4);
    func_ov111_02222218(&data_ov111_02223284, sp18, sp50, 0x78, 1, 0x1E);
    func_020a2660(sp18);
    func_020a3818(sp38, &data_ov111_02222ca8);
    func_020a3818(sp44, &data_ov111_02222c9c);
    func_ov111_022222ec(&data_ov111_02223284, sp44, sp38);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov111_02222e88));
    func_ov111_0222239c(&data_ov111_02223284, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
}
