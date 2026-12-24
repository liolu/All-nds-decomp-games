/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c22a0();                            /* extern */
extern M2C_UNK data_021eca14;

M2C_UNK *func_020c8238(M2C_UNK *arg0) {
    func_020c22a0();
    *arg0                                    = M2C_FIELD(&data_021eca14, M2C_UNK **, 8);
    M2C_FIELD(&data_021eca14, M2C_UNK **, 8) = arg0;
    M2C_FIELD(&data_021eca14, u16 *, 0xC)    = (u16) (M2C_FIELD(&data_021eca14, u16 *, 0xC) + 1);
    return arg0;
}
