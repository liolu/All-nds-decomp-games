/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02019a64();                            /* extern */
extern M2C_UNK data_020eb780;

void *func_02049024(void *arg0) {
    func_02019a64();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb780;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0x172;
    return arg0;
}
