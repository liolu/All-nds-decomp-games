#include "m2c.h"

M2C_UNK func_02004f38();                            /* extern */
M2C_UNK func_0209c80c();                   /* extern */
extern M2C_UNK data_020fdd3c;

s32 func_0200f5c0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_02004f38();
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209c80c(&data_020fdd3c);
    return 1;
}
