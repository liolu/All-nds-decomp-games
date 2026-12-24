/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_022352f8();
s32 func_02007778();
void func_0200c4d0();
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov157_02238994;
void func_ov157_02236f8c(void *arg0) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r4;
    void *temp_r0_2;
    void *var_r5;
    void *var_r7;
    var_r4 = 0;
    sp24   = 0;
    var_r7 = arg0;
    var_r5 = arg0;
    do {
        temp_r0_2 = (M2C_UNK *) (((s8 *) (&data_ov157_02238994)) + ((*((s32 *) (((s8 *) arg0) + 0x104))) * 0x18));
        sp1C      = (*((s16 *) (((s8 *) (temp_r0_2 + var_r4)) + 2))) + 0x100;
        sp20      = (s32) (*((s16 *) (((s8 *) temp_r0_2) + var_r4)));
        temp_r0_3 =
            func_ov157_022352f8((s32) arg0, (s32) (*((u16 *) (((s8 *) var_r7) + 0x12C))), *((s32 *) (((s8 *) arg0) + 0xB4)));
        if (temp_r0_3 != 0) {
            var_r0 = func_02007778((s32) (&data_027e0118), temp_r0_3, 0, 0, 0, sp20, sp1C, 3, 0x10, 0, 0);
        } else {
            var_r0 = 0;
        }
        *((s32 *) (((s8 *) var_r5) + 0x108))  = var_r0;
        temp_r0_4                             = *((s32 *) (((s8 *) var_r5) + 0x108));
        *((u8 *) (((s8 *) temp_r0_4) + 0x12)) = (u8) (4 | ((*((u8 *) (((s8 *) temp_r0_4) + 0x12))) & 3));
        func_0200c4d0(*((s32 *) (((s8 *) var_r5) + 0x108)), 1);
        var_r4 += 4;
        temp_r0 = sp24;
        temp_r0 = temp_r0 + 1;
        var_r7 += 2;
        var_r5 += 4;
        sp24 = temp_r0;
    } while (temp_r0 < 6);
}
