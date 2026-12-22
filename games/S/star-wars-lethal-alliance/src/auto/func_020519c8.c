#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
M2C_UNK func_0208790c();                      /* extern */
extern M2C_UNK data_020e0330;

void *func_020519c8(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e0330;
    func_0208790c(arg0 + 0x10);
    func_0208790c(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x54) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x12C;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 1;
    return arg0;
}
