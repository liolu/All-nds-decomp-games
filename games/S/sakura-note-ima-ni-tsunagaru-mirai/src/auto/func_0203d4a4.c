#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */

s32 func_0203d4a4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return M2C_FIELD(arg0, s32 *, 0x3AE8);
        case 1:
            return M2C_FIELD(arg0, s32 *, 0x3AEC);
        case 2:
            return M2C_FIELD(arg0, s32 *, 0x3AF0);
        default:
            func_0200ecf4();
            return 0;
    }
}
