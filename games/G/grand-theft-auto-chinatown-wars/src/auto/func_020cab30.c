/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cac10();
extern u8 data_021ecae0;
extern M2C_UNK data_021ecaf8;

void func_020cab30(void) {
    s32 sp38;
    s32 sp34;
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
    s32 sp0;
    M2C_UNK *var_r5;
    s32 var_r4;
    u32 temp_r0;

    var_r4 = 0;
    if ((u32) var_r4 < (u32) data_021ecae0) {
        var_r5 = &data_021ecaf8;
        do {
            temp_r0 = M2C_FIELD(var_r5, s8 *, 0x10) + 1;
            switch (temp_r0) {
                case 2:
                    sp34 = 0x2800;
                    sp38 = 0x400;
                    sp30 = 0x19A;
                    func_020cac10(var_r4, (s32) &sp38, (s32) &sp34, (s32) &sp30);
                    break;
                case 1:
                    sp28 = 0x3000;
                    sp2C = 0x1400;
                    sp24 = 0x19A;
                    func_020cac10(var_r4, (s32) &sp2C, (s32) &sp28, (s32) &sp24);
                    break;
                case 3:
                    sp1C = 0x2000;
                    sp20 = 0xCCD;
                    sp18 = 0x19A;
                    func_020cac10(var_r4, (s32) &sp20, (s32) &sp1C, (s32) &sp18);
                    break;
                case 4:
                    sp10 = 0x2333;
                    spC  = 0x19A;
                    sp14 = 0x1000;
                    func_020cac10(var_r4, (s32) &sp14, (s32) &sp10, (s32) &spC);
                    break;
                case 5:
                    sp4 = 0x5000;
                    sp0 = 0x19A;
                    sp8 = 0x1000;
                    func_020cac10(var_r4, (s32) &sp8, (s32) &sp4, (s32) &sp0);
                    break;
            }
            var_r4 += 1;
            var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x14);
        } while ((u32) var_r4 < (u32) data_021ecae0);
    }
    data_021ecae0 = 0;
}
