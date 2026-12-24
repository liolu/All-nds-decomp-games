/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_020b01d8();
void func_020a3818();
void func_ov078_0222a558();
void func_020a17e8();
void func_020a1674();
void func_020a1664();
void func_02016cbc();
s32 func_020af6c4();
void func_ov078_02228358();
void func_ov078_0222a5e4();
void func_ov078_0222a5f0();
void func_ov078_0222a608();
void func_020b400c();
void func_ov078_0222a62c();
void func_020a2660();
s32 func_020a74d8();
void func_020abf90();
void func_020ac720();
void func_01fff558();
void func_ov078_0222a700();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fdf0;
extern M2C_UNK data_ov078_0222fe8c;
extern M2C_UNK data_ov078_0222fe98;
extern M2C_UNK data_ov078_0222fea4;
extern M2C_UNK data_ov078_0222feb0;
extern M2C_UNK data_ov078_0222febc;
extern M2C_UNK data_ov078_0222fef8;
extern M2C_UNK data_ov078_022300a8;
extern M2C_UNK data_ov078_022301bc;
extern M2C_UNK data_ov078_02231aa8;
extern M2C_UNK data_ov078_02231b50;
extern M2C_UNK data_ov078_02231b9c;
extern M2C_UNK data_ov078_02232340;

void func_ov078_0222a364(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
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
    s32 sp14;
    s32 sp10;
    s32 var_r4;
    s32 var_r4_2;
    M2C_UNK *var_r5_2;
    s32 var_r5;
    s32 var_r6;

    sp10 = arg0;
    sp14 = arg2;
    func_02016cf0(arg0, &data_ov078_02231b50);
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    func_020b01d8(arg0 + 0xAC, arg1);
    func_020a3818(sp90, &data_ov078_0222fef8);
    func_020a3818(sp9C, &data_ov078_0222fe98);
    func_ov078_0222a558(sp10 + 0x3C, sp9C, sp90);
    func_020a3818(sp78, &data_ov078_0222fea4);
    func_020a3818(sp84, &data_ov078_0222fe98);
    func_ov078_0222a558(sp10 + 0x44, sp84, sp78);
    var_r4 = 0;
    var_r5 = sp10 + 0x3C;
    do {
        func_020a17e8(var_r5, 1, 1, 0, 0, 0);
        func_020a1674(var_r5, 1);
        func_020a1664(var_r5, 1);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_02016cbc(sp10 + 0xC0, sp14);
    M2C_FIELD(sp10, s32 *, 0x34) = func_020af6c4(sp10, &data_ov078_02231b9c, 1);
    func_ov078_02228358(&data_ov078_02232340);
    func_ov078_0222a5e4(&data_ov078_02232340, sp10, sp10 + 0x34);
    func_020a3818(sp6C, &data_ov078_0222fe8c);
    func_ov078_0222a5f0(&data_ov078_02232340, sp6C, 0x10E);
    func_020a3818(sp54, &data_ov078_0222febc);
    func_020a3818(sp60, &data_ov078_0222feb0);
    func_ov078_0222a608(&data_ov078_02232340, sp60, sp54);
    func_020b400c(sp28, &data_021ec67c);
    func_020a3818(sp48, &data_ov078_0222fdf0);
    func_ov078_0222a62c(&data_ov078_02232340, sp28, sp48, 0x13B, 1, 0x1E);
    func_020a2660(sp28);
    func_020b400c(sp20, sp10 + 0x4C);
    func_020a3818(sp3C, &data_ov078_022300a8);
    func_ov078_0222a62c(&data_ov078_02232340, sp20, sp3C, 0x87, 1, 0x1E);
    func_020a2660(sp20);
    var_r5_2 = &data_ov078_022301bc;
    var_r6   = 0;
    var_r4_2 = sp10 + 0x54;
    do {
        if (func_020a74d8(var_r4_2) != 0) {
            func_020abf90(var_r4_2, 1);
            func_020a3818(sp30, var_r5_2);
            func_020ac720(var_r4_2, sp30, 0x100000);
        }
        var_r6 += 1;
        var_r4_2 += 8;
        var_r5_2 = (M2C_UNK *) ((s8 *) var_r5_2 + 0xC);
    } while (var_r6 < 2);
    func_01fff558(sp18, sp10, *(PAIR8 *) (&data_ov078_02231aa8));
    func_ov078_0222a700(&data_ov078_02232340, sp18, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp18);
}
