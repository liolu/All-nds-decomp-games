/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov001_022157c4();                /* extern */

void func_ov001_02215df4(void) {
    void *temp_r0;

    temp_r0                        = func_ov001_022157c4(0x10, 4);
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, void **, 4) = (void *) (temp_r0 + 8);
    M2C_FIELD(temp_r0, void **, 8) = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
}
