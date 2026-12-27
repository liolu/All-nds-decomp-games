#include "m2c.h"

s32 func_020b742c();                    /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;

s32 func_020e9080(void) {
    func_020e8b00(6);
    if (func_020b742c(M2C_FIELD(&data_0227e344, s32 *, 4) + 0x1E00, 0xD) == 2) {
        return 1;
    }
    func_020e8b7c();
    return 0;
}
