/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov052_02225c8c;

void *func_ov052_0222482c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov052_02225c8c;
    func_020a1984(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    return arg0;
}
