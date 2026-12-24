/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov099_02227788();                   /* extern */
extern M2C_UNK data_ov099_02228700;

void *func_ov099_02227728(void *arg0) {
    func_020af2dc();
    func_ov099_02227788(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov099_02228700;
    func_02001c44(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    func_020a2a3c(arg0 + 0x58, 0, 0);
    func_020a297c(arg0 + 0x60);
    M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s8 *, 0x68)  = 1;
    M2C_FIELD(arg0, s8 *, 0x69)  = 0;
    return arg0;
}
