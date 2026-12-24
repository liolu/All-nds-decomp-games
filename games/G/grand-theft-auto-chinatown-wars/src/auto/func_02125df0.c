/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02129350();                         /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_02125df0(void *arg0) {
    void *temp_r4;
    s32 temp_r6;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 0x64);
    temp_r6 = func_021366d4();
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 0xF8);
    if (temp_r5 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0xF8) = 0;
        func_02129350(temp_r5);
    }
    func_021366e8(temp_r6);
    return temp_r5;
}
