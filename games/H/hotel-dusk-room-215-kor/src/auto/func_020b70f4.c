/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02008514(); /* extern */
extern M2C_UNK data_020fdc58;

void func_020b70f4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                     = func_02008514(&data_020fdc58, arg1, 0, 1);
    M2C_FIELD(arg0, s32 *, 4)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 4);
}
