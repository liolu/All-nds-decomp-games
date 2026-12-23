/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020afe10;
extern M2C_UNK data_020afe34;

void *func_02036808(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afe10;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afe34;
    func_02075f4c(0x159C, 0, 0, 0);
    return arg0;
}
