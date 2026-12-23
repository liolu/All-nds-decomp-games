/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
M2C_UNK func_02083c10();                 /* extern */
extern M2C_UNK data_020b06ec;
extern M2C_UNK data_020b0710;

void *func_0203ca34(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b06ec;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0710;
    func_02075f4c(0x159C, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    func_02083c10(arg0, 0x7F2A);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0xE66;
    return arg0;
}
