#include "m2c.h"

M2C_UNK func_02052b30();                         /* extern */
M2C_UNK func_02069024();                         /* extern */
M2C_UNK func_020891f8();                         /* extern */

s32 func_02086e84(s32 arg0) {
    func_02069024(arg0 + 0xA0);
    func_02052b30(arg0 + 0x80);
    func_020891f8(arg0 + 0x50);
    return arg0;
}
