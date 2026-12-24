/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov103_0222cb1c();                   /* extern */
extern M2C_UNK data_ov103_0222ecb4;

void *func_ov103_0222caec(void *arg0) {
    func_020af2dc();
    func_ov103_0222cb1c(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov103_0222ecb4;
    func_020a2a3c(arg0 + 0xE8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 2;
    return arg0;
}
