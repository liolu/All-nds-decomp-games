/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov081_0222791c();                /* extern */
extern M2C_UNK data_ov081_02228c2c;

void *func_ov081_02227964(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov081_02228c2c;
    func_ov081_0222791c(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x34);
    func_020b8d1c(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x44, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_020a14b8(arg0 + 0x50);
    func_020a14b8(arg0 + 0x58);
    func_020a14b8(arg0 + 0x60);
    return arg0;
}
