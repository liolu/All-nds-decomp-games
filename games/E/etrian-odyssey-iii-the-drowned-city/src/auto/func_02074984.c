/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 _fflt();                             /* extern */
s32 _ffix();                                /* extern */
M2C_UNK func_0201a0dc();                    /* extern */
s32 func_0201a770();                        /* extern */

void func_02074984(s32 arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = _fflt(M2C_FIELD(arg1, s32 *, 0xC));
    func_0201a0dc(temp_r4, func_0201a770(_fflt(arg0), 0x42C60000));
    M2C_FIELD(arg1, s32 *, 0xC) = _ffix();
}
