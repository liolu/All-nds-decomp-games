#include "m2c.h"

M2C_UNK func_020c1454();                         /* extern */
M2C_UNK func_020c15ec();                         /* extern */
M2C_UNK func_020c1768();                         /* extern */

void func_020c1194(void *arg0) {
    s16 temp_r2;
    s32 temp_r1;

    temp_r2                      = M2C_FIELD(arg0, s16 *, 0x6C);
    M2C_FIELD(arg0, s16 *, 0x6C) = (s16) (temp_r2 + 1);
    temp_r1                      = temp_r2 & 0x3F;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020c15ec(M2C_FIELD(arg0, s32 *, 0x34));
            return;
        case 1:
            func_020c1768(M2C_FIELD(arg0, s32 *, 0x34));
            return;
        case 22:
            func_020c1454(M2C_FIELD(arg0, s32 *, 0x34));
            return;
    }
}
