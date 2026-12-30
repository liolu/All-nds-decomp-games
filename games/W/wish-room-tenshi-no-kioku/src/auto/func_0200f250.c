#include "m2c.h"

M2C_UNK func_02004f48();                            /* extern */
M2C_UNK func_0209ad68();                   /* extern */
extern M2C_UNK data_020fddfc;

s32 func_0200f250(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02004f48();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209ad68(&data_020fddfc);
    return 1;
}
