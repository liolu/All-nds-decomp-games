/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201cb1c();         /* extern */
M2C_UNK func_0201cb60();         /* extern */
M2C_UNK func_0201cba4();         /* extern */
M2C_UNK func_0201cbe8();         /* extern */
M2C_UNK func_0201cc2c();         /* extern */
M2C_UNK func_0201cc70();         /* extern */
M2C_UNK func_0201ccb4();         /* extern */
M2C_UNK func_0201ccf8();         /* extern */
extern M2C_UNK data_02059654;

void func_0202f6d4(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 0:
            func_0201cb1c(&data_02059654, 0, 0x2000);
            return;
        case 1:
            func_0201cba4(&data_02059654, 0, 0x2000);
            return;
        case 2:
            func_0201cc2c(&data_02059654, 0, 0x2000);
            return;
        case 3:
            func_0201ccb4(&data_02059654, 0, 0x2000);
            return;
        case 4:
            func_0201cb60(&data_02059654, 0, 0x2000);
            return;
        case 5:
            func_0201cbe8(&data_02059654, 0, 0x2000);
            return;
        case 6:
            func_0201cc70(&data_02059654, 0, 0x2000);
            return;
        case 7:
            func_0201ccf8(&data_02059654, 0, 0x2000);
        /* fallthrough */
        default:
            return;
    }
}
