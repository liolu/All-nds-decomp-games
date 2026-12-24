/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020a7d40();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
extern M2C_UNK data_ov000_022175b8;

void *func_ov000_022131a0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_022175b8;
    func_020a2a3c(arg0 + 0x20, 0, 0);
    func_020a2a3c(arg0 + 0x28, 0, 0);
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_020a2a28(arg0 + 0x38);
    func_020a2a28(arg0 + 0x40);
    func_020a7d40(arg0 + 0x48);
    func_020aa740(arg0 + 0x50);
    func_020b8d1c(arg0 + 0x64);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    M2C_FIELD(arg0, s8 *, 0x72) = 0;
    return arg0;
}
