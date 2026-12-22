/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK (**func_020bd4e0(s32))(void *);             /* extern */

void func_020ba674(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r1)(void *);

    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    temp_r1                      = *func_020bd4e0(arg1);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0);
}
