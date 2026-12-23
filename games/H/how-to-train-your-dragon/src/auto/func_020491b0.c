/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005ddc();                            /* extern */
M2C_UNK func_02016c14();                      /* extern */

void *func_020491b0(void *arg0) {
    func_02005ddc();
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xAF;
    func_02016c14(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xAF;
    return arg0;
}
