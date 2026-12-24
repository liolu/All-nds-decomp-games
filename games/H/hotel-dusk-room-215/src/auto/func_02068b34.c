#include "m2c.h"

M2C_UNK func_02007d34();           /* extern */
extern M2C_UNK data_020fda08;

s32 func_02068b34(void *arg0) {
    if (M2C_FIELD(&data_020fda08, s32 *, 0x60) != 0) {
        return 0;
    }
    func_02007d34(&data_020fda08, arg0);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    return 1;
}
