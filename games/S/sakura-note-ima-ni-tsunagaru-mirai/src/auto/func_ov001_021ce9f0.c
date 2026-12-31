/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202eb38();
s32 func_0202f0f0();
s32 func_0202d9f4();
void func_01ffebc8();
s32 func_0202ecf8();
s32 func_0202f084();
void func_0202ee88();
s32 func_0202ebfc();
void func_0202ee00();
s32 func_0202ec9c();
extern M2C_UNK data_020b0580;

void func_ov001_021ce9f0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    M2C_FIELD(arg0, s32 *, 0x10) = func_0202eb38(&data_020b0580, 0, 9, 0, 0);
    M2C_FIELD(arg0, s32 *, 8) = func_0202eb38(&data_020b0580, 1, 0xD, 0, 0);
    if (func_0202d9f4(func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 8))) == 0) {
        do {
            func_01ffebc8();
        } while (func_0202d9f4(func_0202f0f0(&data_020b0580, M2C_FIELD(arg0, s32 *, 8))) == 0);
    }
    var_r4 = 0;
    do {
        func_01ffebc8();
        var_r4 += 1;
    } while (var_r4 < 0x28);
    M2C_FIELD(arg0, s32 *, 4) = func_0202ecf8(&data_020b0580, 0, 0x7F, 0x50);
    if (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 4)) != 0) {
        do {
            func_01ffebc8();
        } while (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 4)) != 0);
    }
    func_01ffebc8();
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 4));
    var_r4_2 = 0;
    do {
        func_01ffebc8();
        var_r4_2 += 1;
    } while (var_r4_2 < 0x50);
    M2C_FIELD(arg0, s32 *, 0xC) = func_0202ebfc(&data_020b0580, 0xD, 0x7F, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = 3;
    do {
        if (M2C_FIELD(arg0, s32 *, 0x18) == 2) {
            func_0202ee00(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC), 0, 0x78);
            M2C_FIELD(arg0, s32 *, 0x14) = func_0202ec9c(&data_020b0580, 9, 0, 0x7F, 0x78);
            M2C_FIELD(arg0, s32 *, 0x18) = 1;
        }
        func_01ffebc8();
    } while (M2C_FIELD(arg0, s32 *, 0x18) != 0);
    func_0202ee00(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x14), 0, M2C_FIELD(arg0, s32 *, 0x1C));
    var_r4_3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
        do {
            func_01ffebc8();
            var_r4_3 += 1;
        } while (var_r4_3 < (s32) M2C_FIELD(arg0, s32 *, 0x1C));
    }
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC));
    if (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC)) != 0) {
        do {
            func_01ffebc8();
        } while (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0xC)) != 0);
    }
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 8));
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x14));
    if (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        do {
            func_01ffebc8();
        } while (func_0202f084(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x14)) != 0);
    }
    func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
