#include "m2c.h"

M2C_UNK func_ov005_020c28c0();                      /* extern */
M2C_UNK func_ov005_020c3234();                      /* extern */

void func_ov005_020c3690(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_ov005_020c28c0(arg0);
            return;
        case 2:
            func_ov005_020c3234(arg0);
            return;
    }
}
