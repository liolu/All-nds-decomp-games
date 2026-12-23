/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008d20();                      /* extern */
M2C_UNK func_02021df8();                            /* extern */
extern M2C_UNK data_020a2284;
extern M2C_UNK data_020a22a8;

void *func_02008cfc(void *arg0) {
    func_02021df8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2284;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a22a8;
    func_02008d20(arg0);
    return arg0;
}
