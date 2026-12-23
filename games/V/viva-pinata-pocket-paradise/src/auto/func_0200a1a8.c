/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004174();                 /* extern */
M2C_UNK func_02004184();                 /* extern */
M2C_UNK func_02022994();                 /* extern */

s32 func_0200a1a8(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((M2C_FIELD(arg0, s32 *, 0x1C0) == 4) && !(4 & M2C_FIELD(arg0, s32 *, 0x1F4)) && !(7 & M2C_FIELD(arg0, u8 *, 0x141))) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1FC);
        if (temp_r0 != arg1) {
            if (temp_r0 != 0) {
                func_02004184(temp_r0 + 4, arg0 + 0x1F8);
            }
            M2C_FIELD(arg0, s32 *, 0x1FC) = arg1;
            temp_r0_2                     = M2C_FIELD(arg0, s32 *, 0x1FC);
            if (temp_r0_2 != 0) {
                func_02004174(temp_r0_2 + 4, arg0 + 0x1F8);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x1F4) = (s32) (4 | M2C_FIELD(arg0, s32 *, 0x1F4));
        M2C_FIELD(arg0, u8 *, 0x141)  = (u8) (3 | (M2C_FIELD(arg0, u8 *, 0x141) & ~3));
        func_02022994(arg0, 1);
        return 1;
    }
    return 0;
}
