/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov055_0222b8f8();                /* extern */
M2C_UNK func_ov055_0222b914();                /* extern */
extern M2C_UNK data_ov055_0222d404;

void *func_ov055_0222b8b0(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov055_0222d404;
    func_ov055_0222b8f8(arg0 + 0x1C);
    func_ov055_0222b914(arg0 + 0x34);
    func_020a297c(arg0 + 0x3C);
    func_020a297c(arg0 + 0x44);
    func_020a14b8(arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x5D)  = 0;
    return arg0;
}
