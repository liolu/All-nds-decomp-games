/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044dc0();
s32 func_020d3ca8();
s32 func_020dccb8();
extern M2C_UNK data_021e0dec;
s32 func_020d4020(s32 arg0) {
    u8 temp_r0;
    u8 *var_r4;
    u32 var_r5;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 sp10[2];
    var_r4    = arg0 + 4;
    temp_r0_3 = 0U;
    var_r5    = 0;
    if (((u32) (*((M2C_UNK *) arg0))) > temp_r0_3) {
        do {
            switch (*var_r4) {
                case 0:
                    temp_r0_2 = func_02044dc0((s32) (&data_021e0dec), 6, 0xA8);
                    if (temp_r0_2 != 0) {
                        func_020d3ca8(temp_r0_2, (s32) (var_r4 + 4), 0xF, 1);
                    }
                    break;

                case 1:
                    temp_r0_3 = func_02044dc0((s32) (&data_021e0dec), 2, 0xA4);
                    if (temp_r0_3 != 0) {
                        *((s16 *) (0 + ((s8 *) sp10))) = 0;
                        *((s16 *) (((s8 *) sp10) + 2)) = 0;
                        *((s16 *) (((s8 *) sp10) + 4)) = 0x2000;
                        func_020dccb8(temp_r0_3, 0, (s32) (var_r4 + 4), (s32) sp10, -1, 1, 0, 0x7F39);
                    }
                    break;
            }

            var_r5 += 1;
            var_r4 += 0x10;
        } while (var_r5 < ((u32) (*((M2C_UNK *) arg0))));
    }
    return (s32) (*((M2C_UNK *) arg0));
}
