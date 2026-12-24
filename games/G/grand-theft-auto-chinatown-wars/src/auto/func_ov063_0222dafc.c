/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov063_0222db20();                /* extern */
extern M2C_UNK data_ov063_0222f700;

void *func_ov063_0222dafc(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov063_0222f700;
    func_ov063_0222db20(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    return arg0;
}
