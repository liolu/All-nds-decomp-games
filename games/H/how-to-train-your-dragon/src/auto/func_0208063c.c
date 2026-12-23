/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200746c();                            /* extern */
s32 func_02008714();                             /* extern */
M2C_UNK func_020bb7e0();                            /* extern */
M2C_UNK func_020bd464();                   /* extern */
extern M2C_UNK data_020f61f4;

void func_0208063c(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x1FFFFFFFU) {
        func_0200746c();
    }
    temp_r0 = func_02008714(arg1 * 8);
    if (temp_r0 == 0) {
        func_020bd464(&data_020f61f4);
        func_020bb7e0();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
