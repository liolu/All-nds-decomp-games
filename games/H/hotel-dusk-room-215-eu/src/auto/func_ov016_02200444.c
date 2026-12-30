#include "m2c.h"

M2C_UNK func_02027d70();                         /* extern */
M2C_UNK func_02027ea8();                /* extern */
M2C_UNK func_02027f04();                /* extern */

s32 func_ov016_02200444(s32 arg0) {
    func_02027d70(arg0 + 0xC);
    func_02027ea8(arg0 + 0xC, 0x26);
    func_02027f04(arg0 + 0xC, 2);
    return 1;
}
