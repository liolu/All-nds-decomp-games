/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc974();                            /* extern */
extern M2C_UNK data_0214af70;

void *func_020c8960(void *arg0) {
    func_020cc974();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214af70;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
