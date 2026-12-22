/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b4cf0();                                /* extern */
void *func_020b54a4();                              /* extern */

void func_020b803c(s32 arg0, s32 arg1) {
    void *temp_r0;

    if (func_020b4cf0() == 0) {
        return;
    }
    temp_r0                         = func_020b54a4();
    M2C_FIELD(temp_r0, s32 *, 0x18) = 1;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
}
