/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();                    /* extern */

void func_020fcf10(s32 arg0, s32 arg1, void *arg2) {
    s32 temp_r4;

    temp_r4 = arg1 * 0xC;
    func_01ff8090(arg0 + 0x7C + temp_r4, M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD((arg0 + temp_r4), s32 *, 0x80) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD((arg0 + temp_r4), s8 *, 0x78)  = 1;
}
