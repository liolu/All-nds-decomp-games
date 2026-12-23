/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0213a24c;

void func_020a64b0(s32 *arg0, void *arg1) {
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg1, u8 *, 0x62);
    if ((u32) temp_r4 >= 4U) {
        func_021236c4(&data_0213a24c);
        func_021219ac();
    }
    *arg0 |= 1 << temp_r4;
}
