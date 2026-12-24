/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020bf4f0();
void func_020bceb8();
s32 func_ov077_02221be8();
void func_020abc28();
void func_02016c68();
void func_020abd84();
void func_020abdb8();
void func_020acb28();
void func_ov077_022220cc();
void func_ov077_022220d8();
void func_ov077_022220f0();
void func_020b400c();
void func_ov077_022221a0();
void func_020a2660();
void func_01fff558();
void func_ov077_02222274();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a50;
extern M2C_UNK data_ov077_02226a8c;
extern M2C_UNK data_ov077_02226aa4;
extern M2C_UNK data_ov077_02226af0;
extern M2C_UNK data_ov077_02226afc;
extern M2C_UNK data_ov077_02226bbc;
extern M2C_UNK data_ov077_02226bc8;
extern M2C_UNK data_ov077_022271d8;
extern M2C_UNK data_ov077_022276c0;

void func_ov077_02221f64(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a3818(sp78, &data_ov077_02226a50);
    func_020bf4f0(&data_021ebfe9, sp78, 1);
    func_020bceb8(sp28, &data_021ebfe9, 0x13, 0);
    func_020abc28(func_ov077_02221be8(arg0 + 0x4C, 0), sp28);
    func_02016c68(sp28);
    func_020a3818(sp6C, &data_ov077_02226af0);
    func_020abd84(func_ov077_02221be8(arg0 + 0x4C, 0), sp6C, 1);
    func_020abdb8(func_ov077_02221be8(arg0 + 0x4C, 0), 0xB4);
    func_020acb28(func_ov077_02221be8(arg0 + 0x4C, 0), 1);
    func_ov077_022220cc(&data_ov077_022276c0, arg0, arg0 + 0x5C);
    func_020a3818(sp60, &data_ov077_02226aa4);
    func_ov077_022220d8(&data_ov077_022276c0, sp60, 0x55);
    func_020a3818(sp48, &data_ov077_02226bc8);
    func_020a3818(sp54, &data_ov077_02226bbc);
    func_ov077_022220f0(&data_ov077_022276c0, sp54, sp48);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov077_02226a8c);
    func_ov077_022221a0(&data_ov077_022276c0, sp20, sp3C, 0x5A, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, func_ov077_02221be8(arg0 + 0x4C, 0));
    func_020a3818(sp30, &data_ov077_02226afc);
    func_ov077_022221a0(&data_ov077_022276c0, sp18, sp30, -0x5A, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov077_022271d8));
    func_ov077_02222274(&data_ov077_022276c0, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
