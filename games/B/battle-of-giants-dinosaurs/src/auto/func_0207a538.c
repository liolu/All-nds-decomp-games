/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007d00();                            /* extern */
M2C_UNK func_02053ba8();            /* extern */
M2C_UNK func_0207a594();                      /* extern */
extern M2C_UNK data_020b87d0;

void *func_0207a538(void *arg0) {
    func_02007d00();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b87d0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_02053ba8(arg0 + 0x2C, 0x600, 1);
    func_0207a594(arg0 + 0x40);
    return arg0;
}
