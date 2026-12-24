/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov063_0222da48();                   /* extern */
M2C_UNK func_ov063_0222da6c();                /* extern */
extern M2C_UNK data_ov063_0222f968;

void *func_ov063_0222da14(void *arg0) {
    func_020af2dc();
    func_ov063_0222da48(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f968;
    func_ov063_0222da6c(arg0 + 0x3C);
    M2C_FIELD(arg0, s8 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    return arg0;
}
