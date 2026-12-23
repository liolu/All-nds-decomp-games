/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206a264();                            /* extern */
M2C_UNK func_020db79c(); /* extern */
extern M2C_UNK data_021150fc;
extern M2C_UNK func_0206cac8;
extern M2C_UNK func_0206d004;

void *func_0206cfc8(void *arg0) {
    func_0206a264();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021150fc;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s8 *, 0x7C)    = 0;
    func_020db79c(arg0 + 0x80, 3, 0x8C, &func_0206cac8, &func_0206d004);
    return arg0;
}
