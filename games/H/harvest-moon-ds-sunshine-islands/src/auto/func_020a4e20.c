#include "m2c.h"

s32 func_0203b980();                             /* extern */
M2C_UNK func_0205a070();                            /* extern */
s32 func_0205ff10();                                /* extern */
M2C_UNK func_ov002_021d0f8c(); /* extern */

void func_020a4e20(void *arg0) {
    s32 temp_r0;

    if ((func_0203b980(arg0 + 0x24) == 0) && (M2C_FIELD(arg0, s8 *, 0x34F) == 0)) {
        if (func_0205ff10() != 0) {
            return;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x208);
        switch (temp_r0) {                          /* irregular */
            case 2:
                M2C_FIELD(arg0, s8 *, 0x34F) = 1;
                M2C_FIELD(arg0, s8 *, 0x5E6) = 0;
                func_0205a070();
                return;
            case 13:
                M2C_FIELD(arg0, s8 *, 0x34F) = 1;
                M2C_FIELD(arg0, s8 *, 0x5E6) = 0;
                func_ov002_021d0f8c(M2C_FIELD(arg0, s32 *, 0x23C) + 0x14, 0x3D3, 0, 0, 0, 0, 0, 0, 0);
                return;
        }
    }
}
