/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */

void func_ov051_02221c58(void *arg0) {
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x84), 0x4CC, 7, 1, 0, 1);
    func_020a22a0(func_020a1988(0), 0xF, 0, 1);
}
