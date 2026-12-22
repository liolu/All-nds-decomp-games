/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_ov030_02218fcc();                   /* extern */

void func_02024eac(void *arg0, u32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x7C) == 0) || (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x8C))) {
        func_02020b8c(0x1917);
    }
    func_ov030_02218fcc((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}
