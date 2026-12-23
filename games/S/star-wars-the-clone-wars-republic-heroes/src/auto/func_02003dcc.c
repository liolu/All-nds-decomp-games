/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c754();               /* extern */
s32 func_0206c860();                             /* extern */

s32 func_02003dcc(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r5                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 4);
    if (temp_r4 == func_0206c860(temp_r5)) {
        return 0;
    }
    func_0206c754(temp_r5, temp_r4, 0);
    return 0;
}
