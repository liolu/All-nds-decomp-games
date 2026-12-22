/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c5c6c();                            /* extern */
s32 func_020c6394();                                /* extern */
M2C_UNK func_020c6b78_unk();                        /* extern */
M2C_UNK func_020c7124();             /* extern */

void func_020c78d0(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r0 = func_020c6394();
            if (temp_r0 == 5) {
                func_020c6b78_unk();
            } else if (temp_r0 == 2) {
                func_020c5c6c();
            }
            if (M2C_FIELD(arg0, s32 *, 8) != 1) {
                M2C_FIELD(arg0, s32 *, 8) = 1;
            }
            return;
        case 1:
            if (func_020c6394() != 1) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 8) != 2) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
            }
            return;
        case 2:
            func_020c7124(arg0, 0);
            return;
    }
}
