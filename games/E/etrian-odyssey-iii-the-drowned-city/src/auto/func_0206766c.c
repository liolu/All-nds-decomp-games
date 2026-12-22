/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
void *func_0206769c();                              /* extern */

void func_0206766c(void) {
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = func_0206769c();
    temp_r5 = M2C_FIELD(temp_r0, s32 *, 0x54);
    if (temp_r5 == 0) {
        return;
    }
    func_02035f40(func_0201b55c(), temp_r5);
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
}
