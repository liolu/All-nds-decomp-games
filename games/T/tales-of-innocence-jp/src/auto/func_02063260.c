/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020629bc();                            /* extern */
extern M2C_UNK data_020a2778;

void *func_02063260(void *arg0) {
    func_020629bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a2778;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    return arg0;
}
