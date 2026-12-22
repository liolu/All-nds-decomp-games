/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */

void func_02039160(void *arg0) {
    s32 temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x128);
        if (temp_r4 != 0) {
            func_02035f40(func_0201b55c(), temp_r4);
            M2C_FIELD(arg0, s32 *, 0x128) = 0;
        }
    }
}
