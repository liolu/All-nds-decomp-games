/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202b2ec();                                /* extern */

s32 func_02087808(void *arg0, s32 arg1, M2C_UNK *arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x152:
            M2C_FIELD(arg0, M2C_UNK **, 0x1A4) = arg2;
            return 1;
        case 0x153:
            *arg2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A4);
            return 1;
        default:
            return func_0202b2ec();
    }
}
