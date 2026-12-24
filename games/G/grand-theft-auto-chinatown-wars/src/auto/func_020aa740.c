/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa4ac();                            /* extern */
extern M2C_UNK data_02162638;

void *func_020aa740(void *arg0) {
    func_020aa4ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02162638;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
