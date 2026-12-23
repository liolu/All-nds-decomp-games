/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0209a264(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r0;

    temp_r3 = M2C_FIELD(arg1, s32 *, 4);
    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == temp_r3) {
        temp_r3_2 = M2C_FIELD(arg1, s32 *, 0x14);
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r2_2 == temp_r3_2) {
            temp_r3_3 = M2C_FIELD(arg1, s32 *, 0xC);
            temp_r2_3 = M2C_FIELD(arg0, s32 *, 0xC);
            if (temp_r2_3 == temp_r3_3) {
                if ((u32) M2C_FIELD(arg0, u16 *, 0xA) > (u32) M2C_FIELD(arg1, u16 *, 0xA)) {
                    return 1;
                }
                return 0;
            }
            var_r0 = 1;
            if (temp_r2_3 <= temp_r3_3) {
                return 0;
            }
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r0 = 1;
        if (temp_r2_2 <= temp_r3_2) {
            return 0;
        }
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 1;
    if (temp_r2 >= temp_r3) {
        var_r0 = 0;
    }
    return var_r0;
}
