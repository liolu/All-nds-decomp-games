/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202bda8();                         /* extern */
M2C_UNK func_02030060();                    /* extern */
s32 func_020b38c4();                                /* extern */

void func_02067a9c(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, s8 *, 0x25) = 1;
        func_0202bda8(M2C_FIELD(arg1, s32 *, 8));
        func_02030060(func_020b38c4(), 1);
    }
}
