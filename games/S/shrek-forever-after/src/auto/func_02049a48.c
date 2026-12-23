/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02049acc();                            /* extern */
M2C_UNK func_0204b524();                 /* extern */
M2C_UNK func_02057e78();                 /* extern */

s32 func_02049a48(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    if (arg2 == 0) {
        return 0;
    }
    func_02049acc();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    func_02057e78(arg0 + 4, 0xF);
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
    func_0204b524(arg0 + 0x40 + (0x18 * temp_r4), arg1);
    M2C_FIELD((arg0 + (0x18 * M2C_FIELD(arg0, s32 *, 4))), s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1A8)                                       = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + 1);
    return 1;
}
