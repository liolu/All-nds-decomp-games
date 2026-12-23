/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ed98();                            /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */

void func_0203f100(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0203ffe0();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_0203ed98();
    func_0203fff4(temp_r4);
}
