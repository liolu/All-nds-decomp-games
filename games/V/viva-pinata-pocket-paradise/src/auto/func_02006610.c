/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021df8();                 /* extern */
extern M2C_UNK data_020a1070;
extern M2C_UNK data_020a1094;

void *func_02006610(void *arg0) {
    func_02021df8(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1070;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a1094;
    return arg0;
}
