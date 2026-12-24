/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0221025c();                   /* extern */
M2C_UNK func_ov000_02211f24();                      /* extern */
M2C_UNK func_ov000_02211f2c();                   /* extern */
M2C_UNK func_ov000_02211f54();                   /* extern */

s32 func_ov000_02211f00(s32 arg0) {
    func_ov000_02211f24();
    func_ov000_02211f2c(arg0 + 0x20);
    func_ov000_02211f54(arg0 + 0x34);
    func_ov000_0221025c(arg0);
    return arg0;
}
