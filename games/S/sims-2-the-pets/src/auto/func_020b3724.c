/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d00f4();                             /* extern */
s32 func_020d010c();                                /* extern */
s32 func_020d0ab0();                        /* extern */
s32 func_020d0bc8();                        /* extern */
s32 func_020d0f84();                                /* extern */

void func_020b3724(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    temp_r4                      = func_020d0ab0(func_020d0f84(), M2C_FIELD(arg0, s32 *, 0x7C));
    temp_r0                      = func_020d0bc8(func_020d0f84(), temp_r4);
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x70) = func_020d010c();
    M2C_FIELD(arg0, s32 *, 0x74) = func_020d00f4(temp_r0);
}
