#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0209c80c();                   /* extern */
extern M2C_UNK data_020fdd3c;

s32 func_02010730(void *arg0) {
    func_0209c80c(&data_020fdd3c);
    func_02004f38(M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}
