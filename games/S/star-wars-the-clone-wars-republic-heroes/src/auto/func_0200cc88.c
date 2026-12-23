/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206c78c();               /* extern */
s32 func_0207c8bc();                       /* extern */
extern M2C_UNK data_020c0238;

void func_0200cc88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0207c8bc(&data_020c0238);
    if (temp_r0 != 0) {
        func_0206c78c(temp_r0, arg2, 0);
    }
}
