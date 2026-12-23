/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020086ac();                             /* extern */
M2C_UNK func_020d5ffc();                            /* extern */
M2C_UNK func_020d7c80();                   /* extern */
extern M2C_UNK data_0210aa2c;

void func_0200b428(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020086ac(arg1);
    if (temp_r0 == 0) {
        func_020d7c80(&data_0210aa2c);
        func_020d5ffc();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
