#include "m2c.h"

M2C_UNK func_02007dc8();           /* extern */
extern M2C_UNK data_02100ee8;

s32 func_02069a6c(void *arg0) {
    if (M2C_FIELD(&data_02100ee8, s32 *, 0x60) != 0) {
        return 0;
    }
    func_02007dc8(&data_02100ee8, arg0);
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    return 1;
}
