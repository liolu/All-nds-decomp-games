/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02077204();                            /* extern */
extern M2C_UNK data_020ae990;
extern M2C_UNK data_020ae9b4;

void *func_02025978(void *arg0) {
    func_02077204();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020ae990;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ae9b4;
    func_02075f4c(0x1D35, 0, 0, 0);
    return arg0;
}
