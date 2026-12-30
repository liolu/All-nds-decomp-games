#include "m2c.h"

M2C_UNK func_02027f04();                /* extern */
s32 func_02027f50();                             /* extern */
s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov032_02200cb0(s32 arg0) {
    if (func_02082d64(&data_0210f110, 0) != 0) {
        if (func_02027f50(arg0 + 0xC) != 0) {
            func_02027f04(arg0 + 0xC, 0);
        }
        return 1;
    }
    return 0;
}
