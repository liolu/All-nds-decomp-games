/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025314();                  /* extern */
s32 func_020aa690();                                /* extern */

void func_020aa94c(void *arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r0;
    u32 temp_r1;

    temp_r0 = func_020aa690();
    temp_r1 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r1) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
            break;
        case 2:
            sp0 = *arg1 + 0x3244;
            func_02025314(temp_r0, &sp0);
            break;
    }
}
