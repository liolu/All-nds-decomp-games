#include "m2c.h"

M2C_UNK func_ov005_020c288c();                      /* extern */
M2C_UNK func_ov005_020c31c8();                      /* extern */

void func_ov005_020c3614(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov005_020c288c(arg0);
            return;
        case 2:
            func_ov005_020c31c8(arg0);
            return;
    }
}
