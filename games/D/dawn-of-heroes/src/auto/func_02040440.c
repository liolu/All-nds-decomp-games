/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                      /* extern */

void func_02040440(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x44)) {
        func_02001cb8(arg0 + 0x44);
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}
