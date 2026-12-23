/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020629bc();                            /* extern */
extern M2C_UNK data_020a270c;

void *func_02062a68(void *arg0) {
    func_020629bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a270c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
