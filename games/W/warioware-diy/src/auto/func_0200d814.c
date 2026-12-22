/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200d4b4();                            /* extern */
M2C_UNK func_020b68d0();          /* extern */

void func_0200d814(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    func_0200d4b4();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    func_020b68d0(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - temp_r4);
}
