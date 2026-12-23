/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020083d8();                         /* extern */
M2C_UNK func_0200be48();                    /* extern */
M2C_UNK func_020d7770();                         /* extern */

s32 func_020dfde4(s32 arg0) {
    func_0200be48(arg0 + 0x38, 0);
    func_0200be48(arg0 + 0x40, 0);
    func_020d7770(arg0 + 0x50);
    func_020083d8(arg0);
    return arg0;
}
