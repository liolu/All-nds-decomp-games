/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002fdc();                            /* extern */
s32 func_020045dc();                             /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02139570;

void func_02002ff0(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x06666666U) {
        func_02002fdc();
    }
    temp_r0 = func_020045dc(0x28 * arg1);
    if (temp_r0 == 0) {
        func_021236c4(&data_02139570);
        func_021219ac();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
