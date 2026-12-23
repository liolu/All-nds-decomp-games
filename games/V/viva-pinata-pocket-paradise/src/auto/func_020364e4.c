/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020afdc4;
extern M2C_UNK data_020afde8;

void *func_020364e4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afdc4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afde8;
    func_02075f4c(0x1F1A, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xCC) = 0x19000;
    return arg0;
}
