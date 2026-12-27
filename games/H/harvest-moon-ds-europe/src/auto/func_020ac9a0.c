#include "m2c.h"

M2C_UNK func_020aca28(s32);                         /* extern */
M2C_UNK func_020c10c8();                            /* extern */
extern M2C_UNK data_0218a158;
extern M2C_UNK data_0218a180;

void *func_020ac9a0(void *arg0) {
    func_020c10c8();
    func_020aca28(arg0 + 0x18);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0218a158;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0218a180;
    return arg0;
}
