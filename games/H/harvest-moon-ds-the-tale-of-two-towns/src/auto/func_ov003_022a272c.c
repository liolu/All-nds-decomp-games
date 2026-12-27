/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02294bc0();                          /* extern */
s32 func_ov003_02298404();                          /* extern */
M2C_UNK func_ov003_022a26c4();     /* extern */
void *func_ov003_022a2ad8();                        /* extern */
s32 func_ov003_022a2b54();                          /* extern */

s32 func_ov003_022a272c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if ((func_ov003_02294bc0() != 0) || (func_ov003_022a2ad8() == NULL) || (func_ov003_022a2b54() == 0) ||
        ((func_ov003_02298404() != 4) && (func_ov003_02298404() != 5)) || (func_ov003_022a2b54() == 0) ||
        ((M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x61C) != 0xD) && (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x61C) != 1)) ||
        (arg1 == 0) || (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0xD) == 0)) {
        return 0;
    }
    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x48) != 0) {
        return 0;
    }
    if (arg0 != M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x2C)) {
        func_ov003_022a26c4(arg0, arg1, arg2);
    }
    return 1;
}
