/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02214c60();
s32 func_ov001_022157c4();
s32 func_ov001_02215df4();
M2C_UNK func_ov001_02215e68();
M2C_UNK func_ov001_02215e74();
extern s32 data_ov001_0221d98c;
void func_ov001_02215fb0(void) {
    void *temp_r1_2;
    s32 var_r6;
    s32 var_r5;
    data_ov001_0221d98c = func_ov001_022157c4(0x340, 4);
    var_r6              = 0;
    var_r5              = 0;
    do {
        *((s32 *) (((s8 *) (data_ov001_0221d98c + var_r5)) + 0x19C)) =
            func_ov001_02214c60(0x20, data_ov001_0221d98c + var_r5, 0xC);
        *((s32 *) (((s8 *) (data_ov001_0221d98c + var_r5)) + 0x198)) = func_ov001_02215df4();
        *((s16 *) (((s8 *) (data_ov001_0221d98c + var_r5)) + 0x188)) = 0x300;
        *((s16 *) (((s8 *) (data_ov001_0221d98c + var_r5)) + 0x194)) = 0x400;
        temp_r1_2                                                    = data_ov001_0221d98c + var_r5;
        func_ov001_02215e74(*((s32 *) (((s8 *) temp_r1_2) + 0x198)), temp_r1_2 + 0x180);
        temp_r1_2 = data_ov001_0221d98c + var_r5;
        func_ov001_02215e68(*((s32 *) (0x198 + ((s8 *) temp_r1_2))), temp_r1_2 + 0x18C);
        var_r6 += 1;
        var_r5 += 0x1A0;
    } while (var_r6 < 2);
}
