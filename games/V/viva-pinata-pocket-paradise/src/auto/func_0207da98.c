/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209867c(); /* extern */
extern M2C_UNK data_020b93d0;
extern M2C_UNK func_0207da84;
extern M2C_UNK func_0207da8c;

void *func_0207da98(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b93d0;
    func_0209867c(arg0 + 4, 0x10, 8, &func_0207da84, &func_0207da8c);
    M2C_FIELD(arg0, s32 *, 0x84) = 0x10;
    return arg0;
}
