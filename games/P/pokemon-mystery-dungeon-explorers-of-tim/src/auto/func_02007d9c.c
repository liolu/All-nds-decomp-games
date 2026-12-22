#include "m2c.h"

M2C_UNK func_020029f4();                   /* extern */
extern M2C_UNK data_020a5cf8;

s32 func_02007d9c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 8) = 0U;
    func_020029f4(&data_020a5cf8);
    return 1;
}
