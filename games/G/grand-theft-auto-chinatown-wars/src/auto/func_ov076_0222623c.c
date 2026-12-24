/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov076_0222626c();                /* extern */
extern M2C_UNK data_ov076_022272bc;

void *func_ov076_0222623c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov076_022272bc;
    func_020a2a28(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_020a14b8(arg0 + 0x30);
    func_ov076_0222626c(arg0 + 0x3C);
    return arg0;
}
