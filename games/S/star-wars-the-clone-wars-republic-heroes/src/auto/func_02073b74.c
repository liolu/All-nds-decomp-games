/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207370c();                            /* extern */
M2C_UNK func_02073c04();                      /* extern */
extern M2C_UNK data_020abbd4;

void *func_02073b74(void *arg0) {
    func_0207370c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020abbd4;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    func_02073c04(arg0);
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return arg0;
}
