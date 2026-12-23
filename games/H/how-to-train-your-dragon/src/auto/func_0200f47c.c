/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_0200f8cc();            /* extern */
extern M2C_UNK data_020e8568;

void *func_0200f47c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8568;
    func_0200f8cc(arg0, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x50));
    func_02008784(arg0);
    return arg0;
}
