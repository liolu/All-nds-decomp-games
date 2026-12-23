/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206233c();                            /* extern */
extern M2C_UNK data_020b7160;

void *func_02062618(void *arg0) {
    func_0206233c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7160;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
