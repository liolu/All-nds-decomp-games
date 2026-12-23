/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205c8bc();    /* extern */
void *func_02071294();                        /* extern */

void func_0205c880(void *arg0, void *arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg1, s32 *, 0x40) == 9) {
        func_0205c8bc(arg0, func_02071294(arg1), 0x9999999A, 0x3FF19999);
        return;
    }
    temp_r0                   = func_02071294(arg1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
}
