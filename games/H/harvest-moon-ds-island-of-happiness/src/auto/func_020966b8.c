#include "m2c.h"

s32 func_02068ed0();                      /* extern */
M2C_UNK func_02096938();                      /* extern */
M2C_UNK func_02096a68();                      /* extern */
M2C_UNK func_02096bfc();                      /* extern */
s32 func_02097d9c();                             /* extern */
extern M2C_UNK data_020d80b8;

void *func_020966b8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d80b8;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg1;
    M2C_FIELD(arg0, u8 *, 4)       = 0U;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_02097d9c(arg1);
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = func_02068ed0(arg0, M2C_FIELD(arg0, u8 *, 4));
    func_02096bfc(arg0);
    func_02096a68(arg0);
    func_02096938(arg0);
    return arg0;
}
