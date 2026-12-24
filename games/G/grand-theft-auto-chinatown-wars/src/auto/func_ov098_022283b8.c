/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov098_02228514();
s32 func_ov098_0222867c();
void func_ov098_02227274();
void func_020a3818();
void func_ov098_02228684();
void func_020b01b8();
void func_ov098_02228718();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d3c8;
extern M2C_UNK data_ov098_0222d3d4;
extern M2C_UNK data_ov098_0222d410;
extern s32 data_ov098_0222d434;
extern s32 data_ov098_0222d44c;
extern M2C_UNK data_ov098_0222d6c0;
extern M2C_UNK data_ov098_0222d708;

void func_ov098_022283b8(s32 arg0, s32 arg1) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;
    s32 var_r6_2;
    s32 var_r6;

    sp8 = arg0;
    switch (arg1) {                                 /* irregular */
        case 0:
            func_ov098_02228514(arg0);
            return;
        case 1:
            func_ov098_02228514(arg0);
            func_ov098_02227274(sp1C, func_ov098_0222867c(sp8 + 0x15C, 0));
            func_020a3818(sp54, &data_ov098_0222d410);
            func_ov098_02228684(sp8 + 0x24, sp1C, sp54, 0xB4, 0);
            func_020b01b8(sp1C);
            func_ov098_02227274(sp14, func_ov098_0222867c(sp8 + 0x15C, 2));
            func_020a3818(sp48, &data_ov098_0222d3c8);
            func_ov098_02228684(sp8 + 0x8C, sp14, sp48, 0x10E, 1);
            func_020b01b8(sp14);
            var_r6 = 0;
            do {
                func_020a3818(sp3C, ((M2C_UNK *) ((s8 *) &data_ov098_0222d6c0 + var_r6 * 0xC)));
                func_ov098_02228718(sp8 + 0x24, sp3C, *((s32 *) ((s8 *) &data_ov098_0222d434 + var_r6 * 4)));
                var_r6 += 1;
            } while (var_r6 < 3);
            var_r6_2 = 0;
            do {
                func_020a3818(sp30, ((M2C_UNK *) ((s8 *) &data_ov098_0222d708 + var_r6_2 * 0xC)));
                func_ov098_02228718(sp8 + 0x8C, sp30, *((s32 *) ((s8 *) &data_ov098_0222d44c + var_r6_2 * 4)));
                var_r6_2 += 1;
            } while (var_r6_2 < 3);
            func_020bcfa0(spC, &data_021ebfe9, func_ov098_0222867c(sp8 + 0x15C, 2), 0, 1, 0);
            func_020b785c(sp8 + 0x14C, spC);
            func_02016c74(spC);
            func_020a3818(sp24, &data_ov098_0222d3d4);
            func_020a6d30(sp8 + 0x14C, sp24, 0, 0);
            func_020b40d4(sp8 + 0x14C, 0);
            return;
    }
}
