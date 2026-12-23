/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020310d0();                         /* extern */
M2C_UNK func_0203f8dc();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

s32 func_020588cc(s32 arg0) {
    func_0203f8dc(arg0 + 0xAC);
    func_020310d0(arg0 + 0x98);
    func_0203f8dc(arg0 + 0x88);
    func_0204e2f4(arg0);
    return arg0;
}
