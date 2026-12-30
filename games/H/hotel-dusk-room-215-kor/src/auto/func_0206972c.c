#include "m2c.h"

M2C_UNK func_02007d0c();           /* extern */
extern M2C_UNK data_020fde48;

s32 func_0206972c(void *arg0) {
    if (M2C_FIELD(&data_020fde48, s32 *, 0x60) != 0) {
        return 0;
    }
    func_02007d0c(&data_020fde48, arg0);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    return 1;
}
