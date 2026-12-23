/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02028df0();                            /* extern */
M2C_UNK func_0202935c();                 /* extern */
extern M2C_UNK data_020b4c8c;

void *func_02029cf8(void *arg0) {
    func_02028df0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4c8c;
    func_0202935c(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0xA0) = 0x4D;
    return arg0;
}
