/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db190();                             /* extern */
M2C_UNK func_020db3a8();                            /* extern */

void func_020db1d8(void *arg0, s32 arg1) {
    s32 temp_r4;

    func_020db3a8();
    temp_r4                     = func_020db190();
    M2C_FIELD(arg0, s8 *, 0x21) = (s8) (temp_r4 - func_020db190(arg1));
}
