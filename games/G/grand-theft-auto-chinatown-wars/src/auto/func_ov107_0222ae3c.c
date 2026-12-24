/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov107_0222ae6c();                   /* extern */
extern M2C_UNK data_ov107_0222d0fc;

void *func_ov107_0222ae3c(void *arg0) {
    func_020af2dc();
    func_ov107_0222ae6c(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov107_0222d0fc;
    func_020a2a3c(arg0 + 0xE8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 2;
    return arg0;
}
