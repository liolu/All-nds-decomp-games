/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060070();                            /* extern */

void func_0206015c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        func_02060070();
    }
}
