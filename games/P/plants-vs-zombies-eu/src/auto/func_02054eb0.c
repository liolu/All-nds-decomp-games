/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02067c50();                           /* extern */

void func_02054eb0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_02067c50(arg0 + 0x148);
    M2C_FIELD(temp_r0, s32 *, 8)    = 3;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) ((arg2 * 0x2710) + 0x49ED0);
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg2;
}
