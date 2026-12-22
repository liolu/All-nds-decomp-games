/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020939a0();                            /* extern */

void func_02094050(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4                   = M2C_FIELD(func_020939a0(arg1 + 0x2C98), s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0) = (s32) *func_020939a0(arg1 + 0x2C98);
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
}
