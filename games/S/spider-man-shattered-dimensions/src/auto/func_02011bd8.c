/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02011bd8(void *arg0, void *arg1) {
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r0;
    u8 temp_r2;
    u8 temp_r2_4;
    u8 temp_r3;
    u8 temp_r3_4;

    temp_r3 = M2C_FIELD(arg1, u8 *, 0xC);
    temp_r2 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r2 == temp_r3) {
        temp_r3_2 = M2C_FIELD(arg1, s32 *, 0);
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r2_2 == temp_r3_2) {
            temp_r3_3 = M2C_FIELD(arg1, s32 *, 8);
            temp_r2_3 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_r2_3 == temp_r3_3) {
                temp_r3_4 = M2C_FIELD(arg1, u8 *, 0xD);
                temp_r2_4 = M2C_FIELD(arg0, u8 *, 0xD);
                if (temp_r2_4 == temp_r3_4) {
                    if ((s32) M2C_FIELD(arg0, s32 *, 4) < (s32) M2C_FIELD(arg1, s32 *, 4)) {
                        return 1;
                    }
                    return 0;
                }
                var_r0 = 1;
                if ((u32) temp_r2_4 >= (u32) temp_r3_4) {
                    return 0;
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_r0;
            }
            var_r0 = 1;
            if (temp_r2_3 >= temp_r3_3) {
                return 0;
            }
            /* Duplicate return node #15. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r0 = 1;
        if (temp_r2_2 >= temp_r3_2) {
            return 0;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 1;
    if ((u32) temp_r2 >= (u32) temp_r3) {
        var_r0 = 0;
    }
    return var_r0;
}
