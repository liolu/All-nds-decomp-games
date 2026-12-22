/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b54a4();                              /* extern */

void func_020b54b4(void) {
    void *temp_r0;

    temp_r0                         = func_020b54a4();
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
}
