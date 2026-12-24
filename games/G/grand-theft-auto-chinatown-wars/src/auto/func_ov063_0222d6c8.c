/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov063_0222d728();                /* extern */
extern M2C_UNK data_ov063_0222f818;

void *func_ov063_0222d6c8(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f818;
    func_020a2a28(arg0 + 0x1C);
    func_ov063_0222d728(arg0 + 0x24);
    func_02001c44(arg0 + 0xEC);
    func_020a2a3c(arg0 + 0x100, 0, 0);
    func_020a2a3c(arg0 + 0x108, 0, 0);
    func_020a2a3c(arg0 + 0x110, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x118) = 0;
    return arg0;
}
