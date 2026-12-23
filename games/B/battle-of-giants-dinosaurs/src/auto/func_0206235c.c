/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020140ac();                      /* extern */
extern M2C_UNK data_020b70dc;

void *func_0206235c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b70dc;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_020140ac(arg0 + 0xC);
    return arg0;
}
