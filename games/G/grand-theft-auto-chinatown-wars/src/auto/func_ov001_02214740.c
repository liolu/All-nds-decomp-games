/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02214c60();
s32 func_ov001_022157c4();
s32 func_ov001_02215df4();
M2C_UNK func_ov001_02215e68();
M2C_UNK func_ov001_02215e74();
s32 func_ov001_02215f9c();
extern s32 data_ov001_0221d950;
void func_ov001_02214740(void) {
    void *temp_r1_2;
    s32 var_r6;
    int var_r5;
    data_ov001_0221d950 = func_ov001_022157c4(0x450, 4);
    var_r5              = (var_r6 = 0);
    do {
        *((s32 *) (((s8 *) (data_ov001_0221d950 + var_r5)) + 0x224)) =
            func_ov001_02214c60(0x20, data_ov001_0221d950 + var_r5, 0x10);
        *((s32 *) (((s8 *) (data_ov001_0221d950 + var_r5)) + 0x220)) = func_ov001_02215df4();
        *((s32 *) (((s8 *) (data_ov001_0221d950 + var_r5)) + 0x208)) = func_ov001_02215f9c(var_r6, 0x40);
        *((s32 *) (((s8 *) (data_ov001_0221d950 + var_r5)) + 0x218)) = (s32) (func_ov001_02215f9c(var_r6, 0x7F) + 8);
        temp_r1_2                                                    = data_ov001_0221d950 + var_r5;
        func_ov001_02215e74(*((s32 *) (((s8 *) temp_r1_2) + 0x220)), temp_r1_2 + 0x200);
        temp_r1_2 = data_ov001_0221d950 + var_r5;
        func_ov001_02215e68(*((s32 *) (((s8 *) temp_r1_2) + 0x220)), temp_r1_2 + 0x210);
        var_r5 += 0x228;
        var_r6 += 1;
    } while (var_r6 < 2);
}
