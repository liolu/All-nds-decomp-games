/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov000_021ff0f0();                /* extern */
M2C_UNK func_ov000_0221285c();                /* extern */
M2C_UNK func_ov000_02212880();                /* extern */
extern M2C_UNK data_ov000_022173c0;

void *func_ov000_02212808(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_022173c0;
    func_020a2a28(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x24);
    func_ov000_0221285c(arg0 + 0x2C);
    func_ov000_02212880(arg0 + 0x60);
    func_ov000_021ff0f0(arg0 + 0x68);
    func_020aa740(arg0 + 0x7C);
    func_020aa740(arg0 + 0x88);
    M2C_FIELD(arg0, s8 *, 0x78) = 0;
    return arg0;
}
