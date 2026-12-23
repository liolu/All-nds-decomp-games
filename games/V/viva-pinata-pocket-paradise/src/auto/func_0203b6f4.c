/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b0554;
extern M2C_UNK data_020b0578;

void *func_0203b6f4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0554;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0578;
    func_02075f4c(0x1E83, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0xA000;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0x14000;
    return arg0;
}
