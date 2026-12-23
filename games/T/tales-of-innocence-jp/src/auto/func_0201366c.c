/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204264c();                      /* extern */
M2C_UNK func_02042a1c();                      /* extern */
extern M2C_UNK data_020802a0;

void *func_0201366c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020802a0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = -1;
    func_02042a1c(arg0 + 0xC);
    func_0204264c(arg0 + 0x3C);
    return arg0;
}
