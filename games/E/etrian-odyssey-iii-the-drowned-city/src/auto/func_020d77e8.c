/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK (**func_020d89c8(s32))(void *);             /* extern */

void func_020d77e8(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(void *);

    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) M2C_FIELD(arg0, s32 *, 0xB4);
    M2C_FIELD(arg0, s32 *, 0xB4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    temp_r1                      = *func_020d89c8(arg1);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
