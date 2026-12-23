/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02055a88();                           /* extern */

void func_020567b4(void **arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                      = func_02055a88(arg1);
    M2C_FIELD(temp_r0, s16 *, 4) = (s16) (M2C_FIELD(temp_r0, s16 *, 4) + 1);
    *arg0                        = temp_r0;
}
