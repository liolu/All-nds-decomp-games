/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02083040();                      /* extern */
M2C_UNK func_02083048();                            /* extern */
extern M2C_UNK data_020b93e8;

void *func_0207e3b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b93e8;
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02083048();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_02083040(arg0);
    return arg0;
}
