/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020118b8();       /* extern */
s32 func_020435e4();                                /* extern */
s32 func_020437c4();                /* extern */
M2C_UNK func_0209e6c0();       /* extern */

s32 func_02043650(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020437c4(arg0, 3);
    if (temp_r0 == 0) {
        return 2;
    }
    func_0209e6c0(temp_r0, 0, 0x20);
    func_020118b8(temp_r0, arg1, arg2);
    if (func_020435e4() == 0) {
        return 2;
    }
    return 0;
}
