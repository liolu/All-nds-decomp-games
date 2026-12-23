/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020dbcf8();                            /* extern */

void func_020db7f8(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x24) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        func_020dbcf8();
    }
}
