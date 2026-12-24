/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210cd64();                           /* extern */
u8 func_0210dafc();                           /* extern */
u8 func_0210db44();                           /* extern */
u8 func_0210dc98();                                 /* extern */
s8 func_0210dd0c();                           /* extern */
M2C_UNK func_02136d1c();            /* extern */

u8 func_0210da48(s32 arg0) {
    void *temp_r4;

    temp_r4 = func_0210cd64(0x10);
    switch (arg0) {                                 /* irregular */
        case 0:
            func_02136d1c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0210dafc(temp_r4);
            break;
        case 1:
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0210dc98();
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = func_0210dd0c(temp_r4);
            break;
        case 2:
            func_02136d1c(0, temp_r4 + 0x300, 0x144);
            M2C_FIELD(temp_r4, s8 *, 0xD0F) = 0;
            M2C_FIELD(temp_r4, u8 *, 0xD10) = func_0210db44(temp_r4);
            break;
    }
    return M2C_FIELD(temp_r4, u8 *, 0xD10);
}
