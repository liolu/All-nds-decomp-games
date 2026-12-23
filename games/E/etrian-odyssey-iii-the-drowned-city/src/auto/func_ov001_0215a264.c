/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                              /* extern */

void func_ov001_0215a264(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_02036060();
    switch (arg3) {                                 /* irregular */
        case 2:
            M2C_FIELD(temp_r0, s32 *, 0x2C) = arg1;
            M2C_FIELD(temp_r0, s32 *, 0x34) = arg2;
            return;
        case 1:
            M2C_FIELD(temp_r0, s32 *, 0x28) = arg1;
            M2C_FIELD(temp_r0, s32 *, 0x30) = arg2;
            return;
    }
}
