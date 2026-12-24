/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov000_02217548;

void *func_ov000_02213420(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_02217548;
    func_020a1984(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
    return arg0;
}
