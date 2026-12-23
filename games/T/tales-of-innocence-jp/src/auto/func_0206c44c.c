/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011fcc();                            /* extern */
extern M2C_UNK data_020a4378;

void *func_0206c44c(void *arg0) {
    func_02011fcc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4378;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    return arg0;
}
