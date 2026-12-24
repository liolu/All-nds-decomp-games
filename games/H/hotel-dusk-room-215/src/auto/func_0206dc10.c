#include "m2c.h"

s32 func_02081550();              /* extern */
s32 func_020820e8();              /* extern */
s32 func_02094b38();     /* extern */
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211003c;

s32 func_0206dc10(void *arg0) {
    if ((func_02081550(&data_0210bc08, 0) == 0) || (func_02081550(&data_0210bc08, 1) == 0)) {
        return 0;
    }
    if (func_020820e8(&data_0210bc08, 1) == 0) {
        return 0;
    }
    if (func_02094b38(&data_0211003c, 1, 2) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x304) == 0) {
        return 1;
    }
    return 0;
}
