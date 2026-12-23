/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201dbb8();                            /* extern */
extern M2C_UNK data_0210c31c;

void *func_0201e138(void *arg0) {
    void *temp_r1;

    func_0201dbb8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c31c;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x7FFFFFFF;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    return arg0;
}
