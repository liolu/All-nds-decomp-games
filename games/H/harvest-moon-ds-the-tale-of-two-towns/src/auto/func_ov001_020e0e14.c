/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_020e0be8();                 /* extern */

void func_ov001_020e0e14(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_ov001_020e0be8(arg1);
    if (temp_r0 == NULL) {
        return;
    }
    switch (arg0) {                                 /* irregular */
        case 1:
            M2C_FIELD(temp_r0, s8 *, 0x1D) = 8;
            return;
        case 0:
            M2C_FIELD(temp_r0, s8 *, 0x1D) = 0;
            return;
    }
}
