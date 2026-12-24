#include "m2c.h"

M2C_UNK func_0203d450(void *);                      /* extern */
s32 func_02079c58();                                /* extern */
s32 func_0207b0a8();                                /* extern */
s32 func_02088c80(M2C_UNK);                         /* extern */
M2C_UNK func_0209ffc0(void *);                      /* extern */
M2C_UNK func_020a0098(void *);                      /* extern */
s32 func_020b7718(void *, s32);                     /* extern */

void func_0209fee8(void *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    u8 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        var_r0 = func_0207b0a8();
    } else {
        var_r0 = func_02079c58();
    }
    if (func_020b7718(arg0 + 0x20, var_r0) != 0) {
        return;
    }
    if (func_02088c80(0x13) != 0) {
        func_0203d450(arg0);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r0 != 1) {
        if ((temp_r0 == 4) && ((s32) M2C_FIELD(arg0, s32 *, 8) > 8)) {
            M2C_FIELD(arg0, u8 *, 4)  = 1U;
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(arg0, s16 *, 0) = 0;
        }
    } else {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC);
        switch (temp_r0_2) {                        /* irregular */
            case 0:
                func_0209ffc0(arg0);
                break;
            case 1:
                func_020a0098(arg0);
                break;
        }
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
