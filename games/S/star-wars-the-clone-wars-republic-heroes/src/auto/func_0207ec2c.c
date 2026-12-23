/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02054b38();          /* extern */
M2C_UNK func_020564a8();                    /* extern */

void func_0207ec2c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020564a8(arg2, arg3);
    M2C_FIELD(arg0, s8 *, 0) = 0;
    do {

    } while (M2C_FIELD(arg0, s32 *, 4) != 0);
    func_02054b38(1, arg2, arg1, arg3);
    M2C_FIELD(arg0, s8 *, 0) = 1;
}
