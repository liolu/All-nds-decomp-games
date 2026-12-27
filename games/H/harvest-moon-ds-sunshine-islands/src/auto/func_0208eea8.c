#include "m2c.h"

M2C_UNK func_02044e20();                            /* extern */
M2C_UNK func_02044ea0();             /* extern */
extern M2C_UNK data_020c58e0;

void *func_0208eea8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_02044e20();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c58e0;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg3;
    M2C_FIELD(arg0, s8 *, 0x18)    = 1;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    func_02044ea0(arg0, arg1);
    return arg0;
}
