/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2810();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov024_02224f78();                /* extern */
M2C_UNK func_ov024_02224f8c();                /* extern */
M2C_UNK func_ov024_02225008();                /* extern */
M2C_UNK func_ov024_02225038();                /* extern */
extern M2C_UNK data_ov024_02226930;

void *func_ov024_02224f18(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov024_02226930;
    func_ov024_02224f78(arg0 + 0x24);
    func_ov024_02224f78(arg0 + 0x38);
    func_ov024_02224f8c(arg0 + 0x4C);
    func_ov024_02225008(arg0 + 0x148);
    func_ov024_02225038(arg0 + 0x1A0);
    func_020a2810(arg0 + 0x2F4);
    func_020a2a3c(arg0 + 0x2F8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}
