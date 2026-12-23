/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012b74();                            /* extern */
M2C_UNK func_02012ff0();                            /* extern */
M2C_UNK func_0201a8bc();                   /* extern */
extern s32 data_02061a24;
extern M2C_UNK data_02061a28;

void func_02012b2c(void) {
    if (data_02061a24 == 0) {
        data_02061a24 = 1;
        func_0201a8bc(&data_02061a28);
        func_02012b74();
        func_02012ff0();
    }
}
