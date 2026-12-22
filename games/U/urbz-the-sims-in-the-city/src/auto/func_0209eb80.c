/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
s32 func_02068afc();                                /* extern */

s32 func_0209eb80(M2C_UNK arg0, void *arg1) {
    s32 var_r4;
    u16 temp_r1;

    var_r4 = 1;
    if (M2C_FIELD(arg1, u8 *, 8) == 1) {
        M2C_FIELD(arg1, u16 *, 6) = 1U;
    }
    temp_r1 = M2C_FIELD(arg1, u16 *, 6);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020685f0(arg0, arg1, 0xA, 0x25, 6, 0x42);
            M2C_FIELD(arg1, u16 *, 6) = 0xDU;
            break;
        case 13:
            if (func_02068afc() == 1) {
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
