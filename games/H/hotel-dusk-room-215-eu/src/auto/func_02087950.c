#include "m2c.h"

M2C_UNK func_02052e90();                         /* extern */
M2C_UNK func_02069354();                         /* extern */
M2C_UNK func_02089cdc();                         /* extern */

s32 func_02087950(s32 arg0) {
    func_02089cdc(arg0 + 0x50);
    func_02052e90(arg0 + 0x80);
    func_02069354(arg0 + 0xA0);
    return arg0;
}
