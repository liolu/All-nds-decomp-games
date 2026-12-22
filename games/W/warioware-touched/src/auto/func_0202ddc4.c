/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005da0();    /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_ov034_02288c2c;
extern M2C_UNK func_0200fd74;
extern M2C_UNK func_0200fda8;

void *func_0202ddc4(void *arg0) {
    func_02005da0(arg0, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov034_02288c2c;
    func_02092d64(arg0 + 0x130, 2, 0x2C, &func_0200fda8, &func_0200fd74);
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    return arg0;
}
