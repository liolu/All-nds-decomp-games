/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204b41c();                    /* extern */
M2C_UNK func_0204b428();                         /* extern */
M2C_UNK func_0204b430();                         /* extern */

void func_02014814(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 * 4;
    temp_r4 = arg0 + 0xC;
    func_0204b41c(temp_r4 + temp_r5, arg2);
    func_0204b430(temp_r4 + temp_r5);
    func_0204b428(temp_r4 + temp_r5);
    M2C_FIELD((arg0 + temp_r5), s32 *, 0x2C) = 0;
}
