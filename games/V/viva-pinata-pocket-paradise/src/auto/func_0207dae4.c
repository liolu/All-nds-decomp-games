/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209867c(); /* extern */
extern M2C_UNK data_020b93dc;
extern M2C_UNK func_0207da70;
extern M2C_UNK func_0207da78;

void *func_0207dae4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b93dc;
    func_0209867c(arg0 + 4, 0x20, 8, &func_0207da70, &func_0207da78);
    M2C_FIELD(arg0, s32 *, 0x104) = 0x20;
    return arg0;
}
