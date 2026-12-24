/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov063_0222dbb8();                /* extern */
extern M2C_UNK data_ov063_0222f6c8;

void *func_ov063_0222db70(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f6c8;
    func_ov063_0222dbb8(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x4F0);
    func_020b8d1c(arg0 + 0x4F8);
    func_020b8d1c(arg0 + 0x500);
    M2C_FIELD(arg0, s32 *, 0x4EC) = 0;
    return arg0;
}
