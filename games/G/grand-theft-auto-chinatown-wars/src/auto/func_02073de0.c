/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02044be4();               /* extern */

void func_02073de0(void *arg0, void *arg1, s32 *arg2) {
    if (0x40000000 & M2C_FIELD(arg0, s32 *, 8)) {
        M2C_FIELD(arg1, s8 *, 0x13) = 0;
    }
    if (0x20000000 & M2C_FIELD(arg0, s32 *, 8)) {
        func_02044be4(*arg2, 2, 3);
    }
}
