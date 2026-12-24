/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d678();                            /* extern */
extern M2C_UNK data_02171720;

M2C_UNK *func_0201dbdc(M2C_UNK *arg0) {
    func_0200d678();
    *arg0                                       = M2C_FIELD(&data_02171720, M2C_UNK **, 0x10);
    M2C_FIELD(&data_02171720, M2C_UNK **, 0x10) = arg0;
    M2C_FIELD(&data_02171720, u16 *, 0x14)      = (u16) (M2C_FIELD(&data_02171720, u16 *, 0x14) + 1);
    return arg0;
}
