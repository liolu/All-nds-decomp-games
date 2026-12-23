/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200bd74();                      /* extern */
M2C_UNK func_02011048();                      /* extern */
M2C_UNK func_0205c098();                            /* extern */
extern M2C_UNK data_020b1554;

void *func_02011014(void *arg0) {
    func_0205c098();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b1554;
    func_0200bd74(arg0 + 0xA8);
    func_02011048(arg0 + 0x120);
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    return arg0;
}
