/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205c42c();                           /* extern */
u8 func_0205d1d4();                           /* extern */
u8 func_0205d21c();                           /* extern */
u8 func_0205d370();                                 /* extern */
s8 func_0205d3e4();                           /* extern */
M2C_UNK func_02092c30();            /* extern */

u8 func_0205d120(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_0205c42c(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02092c30(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0205d1d4(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0205d370();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_0205d3e4(temp_r4);
            break;
        case 2:
            func_02092c30(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0205d21c(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
