/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov070_02220c24();                /* extern */
M2C_UNK func_ov070_02220dac();                /* extern */
M2C_UNK func_ov070_0222dda8();                   /* extern */
extern M2C_UNK data_ov070_0222fd9c;

void *func_ov070_0222e120(void *arg0) {
    func_020af2dc();
    func_ov070_0222dda8(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov070_0222fd9c;
    func_020a2a28(arg0 + 0x7C);
    func_ov070_02220c24(arg0 + 0x84);
    func_020b8d1c(arg0 + 0x90);
    func_ov070_02220dac(arg0 + 0xA0);
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
    M2C_FIELD(arg0, s8 *, 0x9C) = 1;
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAA) = 0;
    return arg0;
}
