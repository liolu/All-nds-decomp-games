/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov107_0222b320();                   /* extern */
extern M2C_UNK data_ov107_0222d01c;

void *func_ov107_0222b2d4(void *arg0) {
    func_020af2dc();
    func_ov107_0222b320(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov107_0222d01c;
    func_020a2a3c(arg0 + 0x34, 0, 0);
    func_020a2a3c(arg0 + 0x3C, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x44) = 1;
    M2C_FIELD(arg0, s8 *, 0x45) = 0;
    M2C_FIELD(arg0, s8 *, 0x46) = 0;
    return arg0;
}
