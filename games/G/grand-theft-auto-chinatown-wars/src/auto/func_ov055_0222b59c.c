/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov055_0222d04c;

void *func_ov055_0222b59c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov055_0222d04c;
    func_020a297c(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a14b8(arg0 + 0x30);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_02001c44(arg0 + 0x60);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    return arg0;
}
