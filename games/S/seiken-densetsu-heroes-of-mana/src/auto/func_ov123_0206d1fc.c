/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov123_0206cbb8(s32, s32);              /* extern */
s32 func_ov123_0206cd24(M2C_UNK *, s32, M2C_UNK);   /* extern */
s32 func_ov123_0206d110();                          /* extern */
extern M2C_UNK func_ov123_0206d184;

s32 func_ov123_0206d1fc(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_0206d110();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_ov123_0206cbb8(temp_r0, func_ov123_0206cd24(&func_ov123_0206d184, temp_r0, 1));
    return temp_r0;
}
