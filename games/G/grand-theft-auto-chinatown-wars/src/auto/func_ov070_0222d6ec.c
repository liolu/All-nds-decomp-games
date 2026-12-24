/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_ov070_02220c24();                   /* extern */

s32 func_ov070_0222d6ec(s32 arg0) {
    func_ov070_02220c24(arg0 + 4);
    func_02001c44(arg0 + 0xC);
    func_02001c44(arg0 + 0x18);
    func_02001c44(arg0 + 0x24);
    func_02001c44(arg0 + 0x38);
    return arg0;
}
