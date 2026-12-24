#include "m2c.h"

M2C_UNK func_02055f84(void *);                      /* extern */
s32 func_02085758(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02099804();                            /* extern */

void func_02055f0c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == arg1) && (M2C_FIELD(arg0, s32 *, 0x20) == arg2) &&
        (M2C_FIELD(arg0, s32 *, 0x24) == arg3)) {

    } else {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        M2C_FIELD(arg0, s32 *, 0x24) = arg3;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            func_02099804();
        }
        M2C_FIELD(arg0, s32 *, 4) = func_02085758(M2C_FIELD(arg0, s32 *, 0x1C) * M2C_FIELD(arg0, s32 *, 0x20), 0x14, 0, 0, 0);
    }
    func_02055f84(arg0);
}
