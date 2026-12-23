/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0204a6e8();                              /* extern */

void func_ov001_02157db0(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                           = func_0204a6e8();
    M2C_FIELD(temp_r0, s32 *, 0x3B18) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3B1C) = arg1;
}
