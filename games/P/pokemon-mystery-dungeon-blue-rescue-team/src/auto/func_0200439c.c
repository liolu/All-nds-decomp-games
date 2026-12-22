/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02004250();                     /* extern */
M2C_UNK func_020042f8();                 /* extern */

void func_0200439c(void *arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = 1 << arg1;
    if (func_02004250(arg0, temp_r5) != 0) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) & ~temp_r5);
        M2C_FIELD(arg0, u8 *, 1) = (u8) (M2C_FIELD(arg0, u8 *, 1) & ~(temp_r5 >> 8));
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) & ~(temp_r5 >> 0x10));
        return;
    }
    func_020042f8(arg0, arg1);
}
