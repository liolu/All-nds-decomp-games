/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02023ba8();                            /* extern */

void func_02023c24(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 < 0xFU) {
        func_02023ba8();
        if (arg2 != 0) {
            M2C_FIELD(arg0, s8 *, 0x2C) = (s8) arg1;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x2D) = (s8) arg1;
    }
}
