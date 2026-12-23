/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02018af0();                        /* extern */
M2C_UNK func_02018b28();                         /* extern */
s32 func_0203971c();                                /* extern */

void func_02045004(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    func_02018b28(3);
    temp_r4                   = func_02018af0(0, 0);
    temp_r0                   = func_0203971c();
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    func_02018af0(temp_r0, temp_r4);
}
