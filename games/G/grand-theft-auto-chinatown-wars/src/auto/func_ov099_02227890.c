/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov099_022278c0();                   /* extern */
extern M2C_UNK data_ov099_022287e0;

void *func_ov099_02227890(void *arg0) {
    func_020af2dc();
    func_ov099_022278c0(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov099_022287e0;
    func_020a2a3c(arg0 + 0xE8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xE4) = 2;
    return arg0;
}
