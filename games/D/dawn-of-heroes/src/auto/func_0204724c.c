/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204785c();                            /* extern */

void func_0204724c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_0204785c();
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
    }
}
