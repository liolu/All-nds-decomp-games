/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020114d0();                            /* extern */
extern M2C_UNK data_020da758;

void *func_020118e8(void *arg0) {
    void *temp_r1;

    func_020114d0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da758;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x7FFFFFFF;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    return arg0;
}
