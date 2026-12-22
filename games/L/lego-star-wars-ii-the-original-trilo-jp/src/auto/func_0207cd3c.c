/* compiler: 2.0/base */
#include "m2c.h"

void *func_020aab48();                              /* extern */
M2C_UNK func_020cb2ec(); /* extern */

void func_0207cd3c(void) {
    void *temp_r0;

    temp_r0                          = func_020aab48();
    M2C_FIELD(temp_r0, s8 *, 0x1B0)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1AC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1AC) | 4);
    func_020cb2ec(0, 0x1F, 0x7FFF, 0x3F, 0);
}
