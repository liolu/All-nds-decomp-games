/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK (**func_020d4830(s32))(void *);             /* extern */

void func_020d3968(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(void *);

    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r1                      = *func_020d4830(arg1);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
