/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02024b7c();                            /* extern */
extern M2C_UNK data_021de1b0;
extern M2C_UNK data_021de1f0;

M2C_UNK *func_02025558(M2C_UNK *arg0) {
    func_02024b7c();
    *arg0                                       = M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C);
    M2C_FIELD(&data_021de1b0, M2C_UNK **, 0x5C) = arg0;
    M2C_FIELD(&data_021de1f0, u16 *, 0x20)      = (u16) (M2C_FIELD(&data_021de1f0, u16 *, 0x20) + 1);
    return arg0;
}
