/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_020291d0(M2C_UNK *, s32);                /* extern */
extern M2C_UNK func_ov145_020d1a84;

void func_ov145_020d1bbc(s32 arg0) {
    void *temp_r0;

    temp_r0                         = func_020291d0(&func_ov145_020d1a84, 0x11A);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x26) = 0;
}
