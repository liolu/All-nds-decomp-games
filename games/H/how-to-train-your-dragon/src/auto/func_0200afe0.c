/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008714();                             /* extern */
M2C_UNK func_020bb7e0();                            /* extern */
M2C_UNK func_020bd464();                   /* extern */
extern M2C_UNK data_020e7fb4;

void func_0200afe0(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02008714(arg1);
    if (temp_r0 == 0) {
        func_020bd464(&data_020e7fb4);
        func_020bb7e0();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
