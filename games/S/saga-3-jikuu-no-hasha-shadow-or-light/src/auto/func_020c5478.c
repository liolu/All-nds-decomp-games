/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02043d04();                            /* extern */
extern M2C_UNK data_0212cbec;

void *func_020c5478(void *arg0) {
    func_02043d04();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212cbec;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)    = 0;
    return arg0;
}
