/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a024();                            /* extern */
M2C_UNK func_0205a210();               /* extern */
extern M2C_UNK data_020b62ac;

void *func_0205a1d4(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b62ac;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0205a024();
    sp0 = 0;
    func_0205a210(arg0, &sp0);
    return arg0;
}
