/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e80();          /* extern */
M2C_UNK func_0206a094();               /* extern */
M2C_UNK func_02073868();               /* extern */

void *func_0207382c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    func_02073868(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 != 0) {
        func_02000e80(4, temp_r1, 0, 0);
    }
    func_0206a094(M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_02000e80(4, temp_r1_2, 0, 0);
    }
    return arg0;
}
