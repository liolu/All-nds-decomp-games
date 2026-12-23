/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202b5dc();                             /* extern */
M2C_UNK func_0202b5e0();          /* extern */
s32 func_0203971c();                                /* extern */

void func_02038588(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6                   = func_0202b5dc(arg2);
    temp_r0                   = func_0203971c();
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    func_0202b5e0(arg1, temp_r0, temp_r6, 0);
}
