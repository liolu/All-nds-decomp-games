/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020acd9c();                            /* extern */
extern M2C_UNK data_0211d560;

void *func_02078684(void *arg0) {
    func_020acd9c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211d560;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xF;
    return arg0;
}
