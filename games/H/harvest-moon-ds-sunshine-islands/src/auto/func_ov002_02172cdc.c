#include "m2c.h"

s32 func_0202b094();                             /* extern */
s32 func_ov002_02172a08();                    /* extern */
M2C_UNK func_ov002_02172d44();                /* extern */
s32 func_ov002_02172d68();                          /* extern */

void func_ov002_02172cdc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (func_ov002_02172d68() != 0) {
        if (func_ov002_02172a08(arg0) == 0) {
            return;
        }
        func_ov002_02172d44(arg0);
        return;
    }
    if (func_0202b094(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x38)) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 != 0x7FFFFFFF) {
            temp_r0                      = temp_r1 - 1;
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
            if (temp_r0 <= 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
            }
        }
    }
}
