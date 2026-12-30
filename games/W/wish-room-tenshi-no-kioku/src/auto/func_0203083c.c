#include "m2c.h"

void func_020307fc();
void func_0209bcfc();
void func_0209bbf0();
void func_0202fd9c();
s32 func_0209c13c();
void func_020d0504();
s32 func_020989d0();
s32 func_01ff98f8();
s32 func_01ff9880();
void func_0209e790();
void func_0209e7a4();
void func_0209e798();
extern M2C_UNK data_020eddac;
extern M2C_UNK data_020eddd4;
extern M2C_UNK data_020eddec;
extern M2C_UNK data_020ede04;
extern M2C_UNK data_020ede08;
extern M2C_UNK data_020ede1c;
extern M2C_UNK data_020ede30;
extern M2C_UNK data_020ede4c;
extern M2C_UNK data_020ede68;
extern M2C_UNK data_020ede84;
extern u16 data_0211020c;

void func_0203083c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4C[16];
    s32 spC[16];
    s32 sp8[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = arg2;
    func_020307fc(arg0, 0);
    func_0209bcfc(arg0 + 0x1B8);
    func_0209bbf0(arg0 + 0x1B8, arg1, var_r5);
    func_0202fd9c(arg0, 0x1E, 0x20, 0x20);
    temp_r4 = func_0209c13c(arg1);
    if (var_r5 == -1) {
        if (arg1 == 0x2D) {
            func_020d0504(sp4C, &data_020eddd4, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020eddac + (data_0211020c * 4))));
            func_020d0504(spC, &data_020eddec, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020eddac + (data_0211020c * 4))));
        } else if ((arg1 == 1) && (func_020989d0(&data_0211020c) == 1)) {
            func_020d0504(sp4C, &data_020eddd4, temp_r4, temp_r4, /* extra? */ &data_020ede04);
            func_020d0504(spC, &data_020eddec, temp_r4, temp_r4, /* extra? */ &data_020ede04);
        } else {
            func_020d0504(sp4C, &data_020ede08, temp_r4, temp_r4);
            func_020d0504(spC, &data_020ede1c, temp_r4, temp_r4);
        }
    } else if (arg1 == 0x2D) {
        func_020d0504(sp4C, &data_020ede30, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020eddac + (data_0211020c * 4))), /* extra? */ var_r5);
        func_020d0504(spC, &data_020ede4c, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020eddac + (data_0211020c * 4))), /* extra? */ var_r5);
    } else {
        func_020d0504(sp4C, &data_020ede68, temp_r4, temp_r4, /* extra? */ var_r5);
        func_020d0504(spC, &data_020ede84, temp_r4, temp_r4, /* extra? */ var_r5);
    }
    func_01ff98f8(arg0 + 0x214);
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_0209e790(sp8, arg0 + 0x1B8);
    if (var_r5 == -1) {
        var_r5 = 0;
    }
    func_0209e7a4(sp8, arg1, var_r5, 0, arg0 + 0x214);
    func_0209e798(sp8);
}
