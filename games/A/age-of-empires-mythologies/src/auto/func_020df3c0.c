/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
u8 func_020df474();                           /* extern */
u8 func_020df4bc();                           /* extern */
u8 func_020df610();                                 /* extern */
s8 func_020df684();                           /* extern */
M2C_UNK func_0211548c();            /* extern */

u8 func_020df3c0(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_020de6dc(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_0211548c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020df474(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020df610();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_020df684(temp_r4);
            break;
        case 2:
            func_0211548c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_020df4bc(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
