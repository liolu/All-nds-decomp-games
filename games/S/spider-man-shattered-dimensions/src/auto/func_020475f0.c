/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020158c0();                         /* extern */
M2C_UNK func_02043e48();                         /* extern */

s32 func_020475f0(s32 arg0) {
    func_020158c0(arg0 + 0x68);
    func_02043e48(arg0);
    func_02009540(arg0);
    return arg0;
}
