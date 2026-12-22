/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */

void func_02062d58(s8 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0                        = func_0201bbb0();
    M2C_FIELD(temp_r0, s8 *, 0xA)  = arg0;
    M2C_FIELD(temp_r0, s8 *, 0xB)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
}
