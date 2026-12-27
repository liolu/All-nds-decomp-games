#include "m2c.h"

M2C_UNK func_020a68c8();                      /* extern */
M2C_UNK func_020a7314();                            /* extern */
extern M2C_UNK data_020da21c;
extern M2C_UNK data_020da238;

void *func_020a65f0(void *arg0) {
    func_020a7314();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020da21c;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_020da238;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    func_020a68c8(arg0);
    return arg0;
}
