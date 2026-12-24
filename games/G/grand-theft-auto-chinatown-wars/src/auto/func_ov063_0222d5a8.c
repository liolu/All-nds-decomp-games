/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov063_02220bf4();                /* extern */
M2C_UNK func_ov063_0222d5fc();                /* extern */
extern M2C_UNK data_ov063_0222f620;

void *func_ov063_0222d5a8(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f620;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    func_020a297c(arg0 + 0x38);
    func_020a297c(arg0 + 0x40);
    func_ov063_02220bf4(arg0 + 0x48);
    func_ov063_0222d5fc(arg0 + 0x50);
    M2C_FIELD(arg0, s8 *, 0xA0) = 0;
    return arg0;
}
