/* compiler: 2.0/base */
#include "m2c.h"

void *func_020aab48();                              /* extern */

void func_02056d74(s32 arg0, u8 *arg1) {
    u8 temp_r4;

    temp_r4                                 = *arg1;
    M2C_FIELD(func_020aab48(), u8 *, 0x360) = temp_r4;
}
