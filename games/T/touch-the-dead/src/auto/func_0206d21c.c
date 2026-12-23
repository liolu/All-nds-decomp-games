/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d450();          /* extern */
s32 func_0206de8c();           /* extern */

s32 func_0206d21c(void *arg0) {
    s32 sp0;
    s32 temp_r4;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    sp0                          = func_0206de8c(arg0, 0x14, 0, 0x1FFFE);
    func_0206d450(arg0, &sp0, temp_r4);
    return sp0;
}
