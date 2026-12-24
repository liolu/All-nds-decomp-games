/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_ov057_022210fc();                   /* extern */

s32 func_ov057_02228ab0(s32 arg0) {
    func_ov057_022210fc(arg0 + 4);
    func_02001c44(arg0 + 0xC);
    func_02001c44(arg0 + 0x18);
    func_02001c44(arg0 + 0x24);
    func_02001c44(arg0 + 0x38);
    return arg0;
}
