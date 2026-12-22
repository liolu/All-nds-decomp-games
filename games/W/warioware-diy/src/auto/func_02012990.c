/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */
M2C_UNK func_02005b70();                         /* extern */
M2C_UNK func_02009ec8();                         /* extern */
M2C_UNK func_0200cd04();                         /* extern */

s32 func_02012990(s32 arg0) {
    func_02009ec8(arg0 + 0xC8);
    func_02005b70(arg0 + 0xC0);
    func_0200cd04(arg0 + 0x24);
    func_02002878(arg0);
    return arg0;
}
