/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020aff2c;
extern M2C_UNK data_020aff50;

void *func_020376c4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020aff2c;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020aff50;
    func_02075f4c(0x1F94, 0, 0, 0);
    return arg0;
}
