/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021697f0();                            /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */

void func_02169b4c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0216ae64();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_021697f0();
    func_0216ae78(temp_r4);
}
