#include "m2c.h"

M2C_UNK func_0207d5c4();                            /* extern */
extern M2C_UNK data_020e3824;
extern M2C_UNK data_020e3868;
extern M2C_UNK data_020e3884;

void *func_020a72bc(void *arg0) {
    func_0207d5c4();
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020e3824;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3868;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020e3884;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
