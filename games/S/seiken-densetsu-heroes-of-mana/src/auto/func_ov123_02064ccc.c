/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
s32 func_ov123_02063aac();                          /* extern */
s32 func_ov123_020649f8(M2C_UNK);                   /* extern */

s32 func_ov123_02064ccc(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02010560();
    if (func_ov123_02063aac() == 0) {
        func_02010574(temp_r5);
        return 0;
    }
    temp_r0 = func_ov123_020649f8(arg0);
    if (temp_r0 == 0) {
        func_02010574(temp_r5);
        return 0;
    }
    func_02010574(temp_r5);
    return temp_r0 + 0x10;
}
