/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov086_02227394();                      /* extern */
M2C_UNK func_ov086_022273a0();                /* extern */

void func_ov086_02227380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s32 *, 0x78) = arg3;
    func_ov086_02227394();
    func_ov086_022273a0(arg0);
}
