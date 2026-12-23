/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020b0488;
extern M2C_UNK data_020b04ac;

void *func_0203aee4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0488;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b04ac;
    func_02075f4c(0x1E84, 0, 0, 0);
    return arg0;
}
