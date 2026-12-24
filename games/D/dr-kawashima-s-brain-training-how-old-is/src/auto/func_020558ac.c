#include "m2c.h"

s32 func_02055878(void *, void *);                  /* extern */

s32 func_020558ac(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r4;
    void *temp_r6;

    var_r4 = 0;
    if ((u32) M2C_FIELD(arg0, volatile u32 *, 0xD4) < 4U) {
        temp_r6                               = M2C_FIELD((arg0 + (M2C_FIELD(arg0, volatile u32 *, 0xD0) * 4)), void **, 0xBC);
        M2C_FIELD(temp_r6, volatile s8 *, 0)  = 0;
        M2C_FIELD(temp_r6, volatile s32 *, 4) = arg1;
        M2C_FIELD(temp_r6, volatile s32 *, 8) = arg2;
        M2C_FIELD(temp_r6, volatile s32 *, 0xC)  = arg3;
        M2C_FIELD(temp_r6, volatile s32 *, 0x10) = arg4;
        M2C_FIELD(temp_r6, volatile s32 *, 0x14) = arg5;
        M2C_FIELD(temp_r6, volatile s32 *, 0x18) = arg6;
        if (func_02055878(arg0, temp_r6) != 0) {
            M2C_FIELD(arg0, volatile u32 *, 0xD0) = (u32) (M2C_FIELD(arg0, volatile u32 *, 0xD0) + 1);
            M2C_FIELD(arg0, volatile u32 *, 0xD4) = (u32) (M2C_FIELD(arg0, volatile u32 *, 0xD4) + 1);
            if ((u32) M2C_FIELD(arg0, volatile u32 *, 0xD0) >= 4U) {
                M2C_FIELD(arg0, volatile u32 *, 0xD0) = 0U;
            }
            var_r4 = 1;
        }
    }
    return var_r4;
}
