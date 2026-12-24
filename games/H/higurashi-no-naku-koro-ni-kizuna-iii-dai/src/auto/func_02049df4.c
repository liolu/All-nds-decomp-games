#include "m2c.h"

s32 func_02049dcc();
s32 func_02011dd8();
s32 func_020490f0();
s32 func_02049224();
s32 func_020490c0();
extern M2C_UNK data_020e91f4;
extern M2C_UNK data_020e91fc;

s32 func_02049df4(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 var_r7;

    if (arg1 == 0) {
        *arg2 = -1;
        *arg3 = func_02049dcc();
        return 1;
    }
    *arg3   = 0;
    temp_r6 = func_02011dd8(arg1);
    var_r7  = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) > 0) {
        do {
            temp_r0 = func_020490f0(M2C_FIELD(arg0, s32 *, 0xC), var_r7, &data_020e91f4);
            if (temp_r0 != 0) {
                temp_r0_2 = func_02011dd8(temp_r0);
                if ((temp_r6 == temp_r0_2) && (func_02049224(arg1, temp_r6, temp_r0, temp_r0_2) == 0)) {
                    *arg2     = var_r7;
                    temp_r0_3 = func_020490c0(M2C_FIELD(arg0, s32 *, 0xC), var_r7, &data_020e91fc);
                    *arg3     = temp_r0_3;
                    if (temp_r0_3 <= 0) {
                        *arg3 = 1;
                    }
                    return 1;
                }
            }
            var_r7 += 1;
        } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x18));
    }
    return 0;
}
