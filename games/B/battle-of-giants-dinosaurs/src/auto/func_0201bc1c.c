/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201bd3c();               /* extern */
extern M2C_UNK data_020b2770;

void *func_0201bc1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b2770;
    func_0201bd3c(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    return arg0;
}
