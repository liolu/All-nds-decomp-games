/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov004_02139828();                        /* extern */

void func_ov004_02139838(void) {
    void *temp_r0;

    temp_r0                         = func_ov004_02139828();
    M2C_FIELD(temp_r0, s32 *, 0)    = 0xFA0;
    M2C_FIELD(temp_r0, s32 *, 4)    = 0x1464;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0xD2;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0x10E;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0x1770;
}
