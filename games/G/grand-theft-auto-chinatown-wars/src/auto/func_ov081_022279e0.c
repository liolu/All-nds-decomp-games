/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov081_02227a60();                /* extern */
M2C_UNK func_ov081_02227b60();                /* extern */
M2C_UNK func_ov081_02227c58();                /* extern */
extern M2C_UNK data_ov081_02228c64;

void *func_ov081_022279e0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov081_02228c64;
    func_ov081_02227a60(arg0 + 0x1C);
    func_ov081_02227b60(arg0 + 0x114);
    func_020a14b8(arg0 + 0x1D4);
    func_ov081_02227c58(arg0 + 0x1E0);
    func_020aa740(arg0 + 0x1E8);
    M2C_FIELD(arg0, s8 *, 0x1F4) = 0;
    func_020a2a3c(arg0 + 0x1F8, 0, 0);
    func_020a2a3c(arg0 + 0x200, 0, 0);
    func_020a2a3c(arg0 + 0x208, 0, 0);
    func_020a2a3c(arg0 + 0x210, 0, 0);
    return arg0;
}
