/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b00d0;
extern M2C_UNK data_020b00f4;

void *func_02038434(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b00d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b00f4;
    func_02075f4c(0x1F94, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xD0) = 0xA000;
    return arg0;
}
