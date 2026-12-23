/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016814();                            /* extern */
extern M2C_UNK data_020e8a5c;

void *func_02016da0(void *arg0) {
    void *temp_r1;

    func_02016814();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8a5c;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x7FFFFFFF;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    return arg0;
}
