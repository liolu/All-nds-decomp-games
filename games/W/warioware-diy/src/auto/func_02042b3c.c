/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020424b8();                            /* extern */

void func_02042b3c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x22C) = arg1;
    if (arg1 == 0) {
        return;
    }
    func_020424b8();
}
