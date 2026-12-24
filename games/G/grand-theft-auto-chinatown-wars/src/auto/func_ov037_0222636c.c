/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov037_02227870;

void *func_ov037_0222636c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov037_02227870;
    func_020a2a28(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
