/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov070_02220dac();                /* extern */
extern M2C_UNK data_ov070_0222fdd4;

void *func_ov070_0222e0ac(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov070_0222fdd4;
    func_ov070_02220dac(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    return arg0;
}
