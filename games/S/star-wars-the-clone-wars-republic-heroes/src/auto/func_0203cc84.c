/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02077a64();                            /* extern */
extern M2C_UNK data_020a7304;
extern M2C_UNK func_0206bd70;

void *func_0203cc84(void *arg0) {
    func_02077a64();
    M2C_FIELD(arg0, M2C_UNK **, 0)                           = &data_020a7304;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), M2C_UNK **, 0xC0) = &func_0206bd70;
    return arg0;
}
