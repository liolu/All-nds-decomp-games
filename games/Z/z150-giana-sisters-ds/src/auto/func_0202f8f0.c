/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab1c();                 /* extern */
M2C_UNK func_0201c8fc();            /* extern */
M2C_UNK func_0201c940();            /* extern */
M2C_UNK func_0201c984();            /* extern */
M2C_UNK func_0201c9c8();            /* extern */
M2C_UNK func_0201ca0c();            /* extern */
M2C_UNK func_0201ca50();            /* extern */
M2C_UNK func_0201ca94();            /* extern */
M2C_UNK func_0201cad8();            /* extern */
s32 func_02043244();                                /* extern */

void func_0202f8f0(void *arg0) {
    u32 temp_r0;

    if ((func_02043244() != 0) && (M2C_FIELD(arg0, u8 *, 0x13) != 0)) {
        func_0201ab1c(arg0 + 0x28, 0x600);
        temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
        switch (temp_r0) {
            case 0:
                func_0201c8fc(arg0 + 0x28, 0, 0x600);
                break;
            case 1:
                func_0201c984(arg0 + 0x28, 0, 0x600);
                break;
            case 2:
                func_0201ca0c(arg0 + 0x28, 0, 0x600);
                break;
            case 3:
                func_0201ca94(arg0 + 0x28, 0, 0x600);
                break;
            case 4:
                func_0201c940(arg0 + 0x28, 0, 0x600);
                break;
            case 5:
                func_0201c9c8(arg0 + 0x28, 0, 0x600);
                break;
            case 6:
                func_0201ca50(arg0 + 0x28, 0, 0x600);
                break;
            case 7:
                func_0201cad8(arg0 + 0x28, 0, 0x600);
                break;
        }
        M2C_FIELD(arg0, u8 *, 0x13) = 0U;
    }
}
