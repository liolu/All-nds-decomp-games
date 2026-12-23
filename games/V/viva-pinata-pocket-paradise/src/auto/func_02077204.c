/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02076e44();                            /* extern */
extern M2C_UNK data_020b7d1c;
extern M2C_UNK data_020b7d30;
extern M2C_UNK data_020b7d54;

void *func_02077204(void *arg0) {
    func_02076e44();
    M2C_FIELD(arg0, s32 *, 0x5C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b7d1c;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b7d30;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b7d54;
    return arg0;
}
