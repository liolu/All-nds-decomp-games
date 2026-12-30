#include "m2c.h"

M2C_UNK func_01ff913c();                         /* extern */
M2C_UNK func_01ff9878();                         /* extern */
M2C_UNK func_02052664();                         /* extern */
M2C_UNK func_02092f74();                         /* extern */

s32 func_02090b54(s32 arg0) {
    func_01ff9878(arg0 + 0x108);
    func_02092f74(arg0 + 0x218);
    func_01ff913c(arg0 + 0x244);
    func_02052664(arg0 + 0x304);
    return arg0;
}
