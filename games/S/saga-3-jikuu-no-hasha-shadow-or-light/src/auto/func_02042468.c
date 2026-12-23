/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02037cc8();                            /* extern */
extern M2C_UNK data_0210f748;

void *func_02042468(void *arg0) {
    func_02037cc8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210f748;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    return arg0;
}
