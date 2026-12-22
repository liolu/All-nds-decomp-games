/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */

void func_02062d7c(s32 arg0) {
    void *temp_r0;

    if ((s32) (arg0 + M2C_FIELD(func_0201bbb0(), s32 *, 0xC)) > 0x7FFFFFFF) {
        M2C_FIELD(func_0201bbb0(), s32 *, 0xC) = 0x7FFFFFFF;
        return;
    }
    temp_r0                        = func_0201bbb0();
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + arg0);
}
