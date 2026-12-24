/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204c1e8(); /* extern */
M2C_UNK func_020d4ce8();                 /* extern */
extern M2C_UNK data_0215b230;

void *func_0204c69c(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    sp0 = 0x4000;
    func_0204c1e8(arg0, arg1, 2, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215b230;
    func_020d4ce8(arg0, 0x3C);
    M2C_FIELD(arg0, s16 *, 0x76) = 0x7D0;
    return arg0;
}
