/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201342c();                            /* extern */
extern M2C_UNK data_021276c8;

void *func_02013b4c(void *arg0) {
    void *temp_r1;

    func_0201342c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021276c8;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x7FFFFFFF;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    return arg0;
}
