/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov000_022174a0;

void *func_ov000_0221300c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_022174a0;
    func_020a297c(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x24);
    func_020a297c(arg0 + 0x2C);
    func_020a2a28(arg0 + 0x34);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    return arg0;
}
