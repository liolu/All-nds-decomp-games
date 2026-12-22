/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_ov030_022455bc();                   /* extern */

void func_020248b0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        func_02020b8c(0x176A);
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        func_02020b8c(0x176B);
    }
    func_ov030_022455bc(M2C_FIELD(arg0, s32 *, 0x78));
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}
