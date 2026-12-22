#include "m2c.h"

M2C_UNK func_0207375c();                            /* extern */
M2C_UNK func_02078fcc();             /* extern */
extern M2C_UNK data_020a4820;

void *func_02078f2c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_0207375c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4820;
    func_02078fcc(arg0, arg3);
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    return arg0;
}
