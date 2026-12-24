/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov055_0222b88c();                /* extern */
M2C_UNK func_ov055_0222b8a8();                /* extern */
M2C_UNK func_ov055_0222b8ac();                /* extern */
extern M2C_UNK data_ov055_0222d3cc;

void *func_ov055_0222b82c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov055_0222d3cc;
    func_ov055_0222b88c(arg0 + 0x1C);
    func_ov055_0222b8a8(arg0 + 0xAC);
    func_ov055_0222b8ac(arg0 + 0xDC);
    func_ov055_0222b8a8(arg0 + 0xE8);
    func_ov055_0222b8ac(arg0 + 0x118);
    func_020a297c(arg0 + 0x124);
    func_020a14b8(arg0 + 0x12C);
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    return arg0;
}
