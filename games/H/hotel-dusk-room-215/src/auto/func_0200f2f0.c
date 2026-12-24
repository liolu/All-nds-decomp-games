#include "m2c.h"

M2C_UNK func_02004f60();                            /* extern */
M2C_UNK func_0209ad60();                   /* extern */
extern M2C_UNK data_020fd8fc;

s32 func_0200f2f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02004f60();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209ad60(&data_020fd8fc);
    return 1;
}
