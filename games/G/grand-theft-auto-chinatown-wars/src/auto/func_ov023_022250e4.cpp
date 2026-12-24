/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558(...);
void func_ov023_02223f2c(...);
void func_01ff80e0(...);
void func_020af480(...);
extern M2C_UNK data_ov023_022263b0;
extern M2C_UNK data_ov023_02226410;

void func_ov023_022250e4(s32 arg0) {
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x24));
    switch (temp_r0) {
        case 1:
            func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov023_02226410));
            func_ov023_02223f2c(arg0 + 0x80 + (0xB0 * M2C_FIELD(arg0, s32 *, 0x1C)), M2C_FIELD(arg0, s32 *, 0x2C), 0, sp54,
                                arg0 + 0x28);
            func_01ff80e0((*(s32 *) sp54), sp54);
            M2C_FIELD(arg0, s32 *, 0x1C) += 1;
            temp_r0_2                    = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r0_2);
            if (temp_r0_2 < 0xC) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
            return;
        case 2:
            sp10 = (s32) (0);
            sp14 = (s32) (arg0);
            sp14 = (s32) (arg0 + 0x28);
            sp18 = (s32) (arg0);
            sp18 = (s32) (arg0 + 0x80);
            do {
                func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov023_02226410));
                func_ov023_02223f2c(sp18 + (M2C_FIELD(arg0, s32 *, 0x1C) * 0xB0), M2C_FIELD(arg0, s32 *, 0x2C), 0, sp4C, sp14);
                func_01ff80e0((*(s32 *) sp4C), sp4C);
                M2C_FIELD(arg0, s32 *, 0x1C) += 1;
                M2C_FIELD(arg0, s32 *, 0x2C) += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >= 0xC) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
                }
                temp_r0_3 = (s32) (sp10 + 1);
                sp10      = (s32) (temp_r0_3);
            } while (temp_r0_3 < 2);
            return;
        case 3:
            spC  = (s32) (0);
            sp1C = (s32) (arg0);
            sp1C = (s32) (arg0 + 0x28);
            sp20 = (s32) (arg0);
            sp20 = (s32) (arg0 + 0x80);
            do {
                func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov023_02226410));
                func_ov023_02223f2c(sp20 + (M2C_FIELD(arg0, s32 *, 0x1C) * 0xB0), M2C_FIELD(arg0, s32 *, 0x2C), 0, sp44, sp1C);
                func_01ff80e0((*(s32 *) sp44), sp44);
                M2C_FIELD(arg0, s32 *, 0x1C) += 1;
                M2C_FIELD(arg0, s32 *, 0x2C) += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >= 0xC) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
                }
                temp_r0_4 = (s32) (spC + 1);
                spC       = (s32) (temp_r0_4);
            } while (temp_r0_4 < 4);
            return;
        case 4:
            sp8  = (s32) (0);
            sp24 = (s32) (arg0);
            sp24 = (s32) (arg0 + 0x28);
            sp28 = (s32) (arg0);
            sp28 = (s32) (arg0 + 0x80);
            do {
                func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov023_02226410));
                func_ov023_02223f2c(sp28 + (M2C_FIELD(arg0, s32 *, 0x1C) * 0xB0), M2C_FIELD(arg0, s32 *, 0x2C), 0, sp3C, sp24);
                func_01ff80e0((*(s32 *) sp3C), sp3C);
                M2C_FIELD(arg0, s32 *, 0x1C) += 1;
                M2C_FIELD(arg0, s32 *, 0x2C) += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >= 0xC) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
                }
                temp_r0_5 = (s32) (sp8 + 1);
                sp8       = (s32) (temp_r0_5);
            } while (temp_r0_5 < 8);
            return;
        case 5:
            sp4  = (s32) (0);
            sp2C = (s32) (arg0);
            sp2C = (s32) (arg0 + 0x28);
            sp30 = (s32) (arg0);
            sp30 = (s32) (arg0 + 0x80);
            do {
                func_01fff558(sp34, arg0, *(PAIR8 *) (&data_ov023_02226410));
                func_ov023_02223f2c(sp30 + (M2C_FIELD(arg0, s32 *, 0x1C) * 0xB0), M2C_FIELD(arg0, s32 *, 0x2C), 0, sp34, sp2C);
                func_01ff80e0((*(s32 *) sp34), sp34);
                M2C_FIELD(arg0, s32 *, 0x1C) += 1;
                M2C_FIELD(arg0, s32 *, 0x2C) += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) >= 0xC) {
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
                }
                temp_r0_6 = (s32) (sp4 + 1);
                sp4       = (s32) (temp_r0_6);
            } while (temp_r0_6 < 0xC);
            return;
        default:
            M2C_FIELD(arg0, s32 *, 0x20) += 1;
            func_020af480(arg0, *(PAIR8 *) (&data_ov023_022263b0));
            return;
    }
}
}
