#include "m2c.h"

M2C_UNK func_020619e4();                      /* extern */
M2C_UNK func_02062600();                            /* extern */
extern M2C_UNK data_020c0130;
extern M2C_UNK data_020c014c;

void *func_0206170c(void *arg0) {
    func_02062600();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c0130;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_020c014c;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    func_020619e4(arg0);
    return arg0;
}
