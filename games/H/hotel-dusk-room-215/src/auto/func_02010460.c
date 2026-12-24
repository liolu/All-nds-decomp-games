#include "m2c.h"

M2C_UNK func_02004f60();                         /* extern */
M2C_UNK func_0209ad60();                   /* extern */
extern M2C_UNK data_020fd8fc;

s32 func_02010460(void *arg0) {
    func_0209ad60(&data_020fd8fc);
    func_02004f60(M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return 1;
}
