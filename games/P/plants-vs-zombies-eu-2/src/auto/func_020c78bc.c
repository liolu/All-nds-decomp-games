/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020c5c58();                            /* extern */
s32 func_020c6380();                                /* extern */
M2C_UNK func_020c6b64_unk();                        /* extern */
M2C_UNK func_020c7110();             /* extern */

void func_020c78bc(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 0:
            temp_r0 = func_020c6380();
            if (temp_r0 == 5) {
                func_020c6b64_unk();
            } else if (temp_r0 == 2) {
                func_020c5c58();
            }
            if (M2C_FIELD(arg0, s32 *, 8) != 1) {
                M2C_FIELD(arg0, s32 *, 8) = 1;
            }
            return;
        case 1:
            if (func_020c6380() != 1) {
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 8) != 2) {
                M2C_FIELD(arg0, s32 *, 8) = 2;
            }
            return;
        case 2:
            func_020c7110(arg0, 0);
            return;
    }
}
