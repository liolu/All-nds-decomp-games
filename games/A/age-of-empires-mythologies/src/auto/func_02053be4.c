/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0202073c();                       /* extern */

void func_02053be4(void *arg0, s32 arg1) {
    s32 *temp_r0;

    temp_r0                    = func_0202073c(arg1 + 4, 0);
    M2C_FIELD(arg0, s32 **, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4)  = (s32) *temp_r0;
}
