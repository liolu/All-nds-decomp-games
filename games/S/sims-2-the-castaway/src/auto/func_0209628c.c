#include "m2c.h"

M2C_UNK func_0209481c();                            /* extern */
extern M2C_UNK data_020bd4c4;

void *func_0209628c(void *arg0) {
    func_0209481c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bd4c4;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    return arg0;
}
