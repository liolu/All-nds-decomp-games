/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02061180();                            /* extern */
M2C_UNK func_0206e6dc();                      /* extern */
extern M2C_UNK data_020b6fb0;

void *func_02061e10(void *arg0) {
    func_02061180();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b6fb0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    func_0206e6dc(arg0 + 0x94);
    return arg0;
}
