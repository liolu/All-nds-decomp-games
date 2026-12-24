/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2b88();                                /* extern */
M2C_UNK func_020a2b8c();                         /* extern */
M2C_UNK func_ov000_021fdca0();                   /* extern */

void func_ov000_021fe31c(s32 arg0) {
    func_020a2b8c(arg0 + 0x1C);
    func_ov000_021fdca0(arg0 + 0xD4 + (0x70 * func_020a2b88()));
}
