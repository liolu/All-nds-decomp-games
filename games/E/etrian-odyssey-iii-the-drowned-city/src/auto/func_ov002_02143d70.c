/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov002_021434fc();                        /* extern */

void func_ov002_02143d70(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_ov002_021434fc();
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg1;
}
