/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201823c();                 /* extern */
extern M2C_UNK data_02148e84;

void *func_020a6130(void *arg0, s32 arg1) {
    func_0201823c(arg0, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02148e84;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    return arg0;
}
