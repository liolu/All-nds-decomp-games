/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020272dc();                            /* extern */
extern M2C_UNK data_0208dd88;

void *func_0201f2e8(void *arg0, s32 arg1) {
    func_020272dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208dd88;
    M2C_FIELD(arg0, s32 *, 0x61C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x620)  = arg1;
    return arg0;
}
