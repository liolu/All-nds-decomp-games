/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020139bc();                            /* extern */
extern M2C_UNK data_02180b58;

void *func_02013f3c(void *arg0) {
    void *temp_r1;

    func_020139bc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180b58;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x7FFFFFFF;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    return arg0;
}
