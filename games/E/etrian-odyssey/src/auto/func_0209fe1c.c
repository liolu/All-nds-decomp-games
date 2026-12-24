#include "m2c.h"

s32 func_02079c58();                                /* extern */
s32 func_02079d5c();                                /* extern */
s32 func_0207b0a8();                                /* extern */
s32 func_0207b2f4();                                /* extern */
M2C_UNK func_0209fb98(void *);                      /* extern */
M2C_UNK func_0209fccc(void *);                      /* extern */
s32 func_020b76a0(void *, s32);                     /* extern */

void func_0209fe1c(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    if ((func_02079d5c() == 0) && (func_0207b2f4() == 0)) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 4) != 1) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02079d5c() == 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
                var_r0 = func_0207b0a8();
            } else {
                var_r0 = func_02079c58();
            }
            if (func_020b76a0(arg0 + 0x20, var_r0) != 0) {
                return;
            }
            func_0209fb98(arg0);
            return;
        case 1:
            if (func_0207b2f4() == 0) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
                var_r0_2 = func_0207b0a8();
            } else {
                var_r0_2 = func_02079c58();
            }
            if (func_020b76a0(arg0 + 0x20, var_r0_2) != 0) {
                return;
            }
            func_0209fccc(arg0);
            return;
    }
}
