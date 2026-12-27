/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov000_02079180();                   /* extern */
s32 func_ov000_02079c98();                          /* extern */
u32 func_ov000_0207a1a8();                          /* extern */
M2C_UNK func_ov000_0207a7e8();                   /* extern */
M2C_UNK func_ov000_0207ab2c();                      /* extern */
M2C_UNK func_ov000_0207fb18();                      /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */

s32 func_ov000_020790fc(void) {
    u32 temp_r0;

    func_ov000_0207fb18();
    temp_r0 = func_ov000_0207a1a8();
    if (temp_r0 == 0xE) {
        return 0;
    }
    if (func_ov000_02079c98() == 0) {
        func_ov000_020806c0(9);
        return 1;
    }
    func_ov000_0207a7e8(temp_r0);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 7:
        case 8:
            func_ov000_0207ab2c();
            break;
    }
    func_ov000_02079180(temp_r0);
    return 1;
}
