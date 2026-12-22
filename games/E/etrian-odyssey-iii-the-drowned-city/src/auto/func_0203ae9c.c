/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */

void func_0203ae9c(void **arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 != NULL) {
        temp_r4 = M2C_FIELD(temp_r0, s32 *, 0x100);
        if (temp_r4 != 0) {
            func_02035f40(func_0201b55c(), temp_r4);
            *arg0 = NULL;
        }
    }
}
