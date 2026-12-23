/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020c5704();                            /* extern */
extern M2C_UNK data_0212ce5c;

void *func_020c598c(void *arg0) {
    func_020c5704();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212ce5c;
    M2C_FIELD(arg0, s32 *, 0xD4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    return arg0;
}
