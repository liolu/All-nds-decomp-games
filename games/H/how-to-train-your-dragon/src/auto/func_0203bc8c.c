/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203bdcc();                            /* extern */
extern M2C_UNK data_020eb0ec;

void *func_0203bc8c(void *arg0) {
    func_0203bdcc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb0ec;
    M2C_FIELD(arg0, s32 *, 0x1AC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0)  = 0;
    return arg0;
}
