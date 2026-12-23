/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02012560();                            /* extern */
extern M2C_UNK data_0211b690;
extern M2C_UNK data_0211b6b0;
extern M2C_UNK data_0211b7ac;

void *func_0209705c(void *arg0) {
    func_02012560();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0211b690;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0211b6b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0211b7ac;
    M2C_FIELD(arg0, s8 *, 0x6C)       = 0;
    return arg0;
}
