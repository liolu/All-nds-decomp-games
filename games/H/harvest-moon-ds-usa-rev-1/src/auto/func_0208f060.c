#include "m2c.h"

M2C_UNK func_02003eb4(s32);                         /* extern */
M2C_UNK func_02095594(s32);                         /* extern */
M2C_UNK func_020ca164(s32);                         /* extern */

s32 func_0208f060(s32 arg0) {
    func_02095594(arg0 + 0xC);
    func_02003eb4(arg0);
    func_020ca164(arg0);
    return arg0;
}
