/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201bbdc();  /* extern */
M2C_UNK func_0201d428(); /* extern */
extern s32 data_02099030;

void func_0201b9b8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    var_r4  = arg4;
    temp_r0 = M2C_FIELD(arg0, u16 *, 4) - arg2;
    if (var_r4 > temp_r0) {
        var_r4 = (s32) (s16) temp_r0;
    }
    temp_r0_2 = 0x100 - arg3;
    if (var_r4 > temp_r0_2) {
        var_r4 = (s32) (s16) temp_r0_2;
    }
    if (var_r4 > 0) {
        func_0201bbdc(arg0, arg2, (u16) var_r4, data_02099030, arg3);
        if (arg1 != 0) {
            func_0201d428(arg1, arg0, arg2, arg3, var_r4, 1);
        }
    }
}
