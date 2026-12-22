/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da68();                             /* extern */
M2C_UNK func_020753b8();                            /* extern */
M2C_UNK func_020de358();                            /* extern */
M2C_UNK func_020e0d14();                   /* extern */
extern M2C_UNK data_020ff110;

void func_020753d0(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x3FFFFFFFU) {
        func_020753b8();
    }
    temp_r0 = func_0205da68(arg1 * 4);
    if (temp_r0 == 0) {
        func_020e0d14(&data_020ff110);
        func_020de358();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
