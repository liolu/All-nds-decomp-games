#include "m2c.h"

M2C_UNK func_02052b2c();                         /* extern */
M2C_UNK func_02069014();                         /* extern */
M2C_UNK func_020891e8();                         /* extern */

s32 func_02086e5c(s32 arg0) {
    func_020891e8(arg0 + 0x50);
    func_02052b2c(arg0 + 0x80);
    func_02069014(arg0 + 0xA0);
    return arg0;
}
