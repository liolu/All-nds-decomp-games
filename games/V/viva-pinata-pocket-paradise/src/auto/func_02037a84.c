/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
extern M2C_UNK data_020affd4;
extern M2C_UNK data_020afff8;

void *func_02037a84(void *arg0) {
    void *temp_r0;

    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020affd4;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020afff8;
    temp_r0                           = arg0 + 0x144;
    M2C_FIELD(arg0, s32 *, 0x144)     = 0;
    M2C_FIELD(temp_r0, s32 *, 4)      = 0;
    M2C_FIELD(temp_r0, s16 *, 8)      = 0;
    func_02075f4c(0x1F94, 0, 0, 0);
    func_02075f4c(0x3400, 0, 0, 0);
    return arg0;
}
