/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff9c74();                        /* extern */
s32 func_01ff9e54();                        /* extern */
s32 func_01ffa084();                        /* extern */
void *func_0206eef8();                      /* extern */
M2C_UNK func_0208569c(); /* extern */

void func_0208c71c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r4;
    s32 var_r5;
    void *temp_r0_2;
    void *temp_r0_3;

    if (M2C_FIELD(arg0, s32 *, 0x14C) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    var_r4  = 0;
    var_r5  = 0;
    if (temp_r0 == 0x55) {
        temp_r4                           = M2C_FIELD(arg0, s32 *, 0x80);
        temp_r5                           = func_01ff9c74(0x42AA0000, func_01ff9220(M2C_FIELD(arg0, s32 *, 0x120) - 1));
        var_r5                            = func_01ffa084(temp_r5, func_01ff9c74(0x41A00000, func_01ff9220(temp_r4)));
        var_r4                            = func_01ff9c74(0x42A00000, func_01ff9220(temp_r4));
        temp_r0_2                         = func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x150));
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = func_01ff9e54(M2C_FIELD(temp_r0_2, s32 *, 0x30), var_r4);
        M2C_FIELD(temp_r0_2, s32 *, 0x3C) = func_01ff9e54(M2C_FIELD(temp_r0_2, s32 *, 0x3C), var_r5);
        M2C_FIELD(temp_r0_2, s8 *, 0x172) = 1;
        func_0208569c(arg0, arg1, arg2, 6, M2C_FIELD(arg0, s32 *, 0x150));
        M2C_FIELD(temp_r0_2, s32 *, 0x30) = func_01ffa084(M2C_FIELD(temp_r0_2, s32 *, 0x30), var_r4);
        M2C_FIELD(temp_r0_2, s32 *, 0x3C) = func_01ffa084(M2C_FIELD(temp_r0_2, s32 *, 0x3C), var_r5);
        M2C_FIELD(temp_r0_2, s8 *, 0x172) = 0;
    } else if ((u32) (temp_r0 - 0x52) <= 2U) {
        var_r4 = func_01ffa084(func_01ff9c74(0x42A00000, func_01ff9220(M2C_FIELD(arg0, s32 *, 0x80))), 0x41B80000);
    }
    temp_r0_3                         = func_0206eef8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x14C));
    M2C_FIELD(temp_r0_3, s32 *, 0x30) = func_01ff9e54(M2C_FIELD(temp_r0_3, s32 *, 0x30), var_r4);
    M2C_FIELD(temp_r0_3, s32 *, 0x3C) = func_01ff9e54(M2C_FIELD(temp_r0_3, s32 *, 0x3C), var_r5);
    M2C_FIELD(temp_r0_3, s8 *, 0x172) = 1;
    func_0208569c(arg0, arg1, arg2, 6, M2C_FIELD(arg0, s32 *, 0x14C));
    M2C_FIELD(temp_r0_3, s32 *, 0x30) = func_01ffa084(M2C_FIELD(temp_r0_3, s32 *, 0x30), var_r4);
    M2C_FIELD(temp_r0_3, s32 *, 0x3C) = func_01ffa084(M2C_FIELD(temp_r0_3, s32 *, 0x3C), var_r5);
    M2C_FIELD(temp_r0_3, s8 *, 0x172) = 0;
}
