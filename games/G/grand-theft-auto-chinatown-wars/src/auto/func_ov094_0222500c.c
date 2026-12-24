/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_020b785c();                    /* extern */

void func_ov094_0222500c(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x2BC);
    func_020b785c(arg0 + 0x2CC, arg2);
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
}
