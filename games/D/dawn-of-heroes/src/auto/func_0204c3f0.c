/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204c434();                         /* extern */
M2C_UNK func_0204f99c();                         /* extern */

void *func_0204c3f0(void *arg0, s32 arg1, s32 arg2) {
    func_0204f99c(arg0 + 4);
    func_0204c434(arg0 + 0x3A4);
    func_0204c434(arg0 + 0x3AC);
    M2C_FIELD(arg0, s32 *, 0)     = arg1;
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0x3E8;
    M2C_FIELD(arg0, s8 *, 0x3B4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x3B8) = arg2;
    M2C_FIELD(arg0, s8 *, 0x3B6)  = 0;
    return arg0;
}
