/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203b6ac();                            /* extern */
extern M2C_UNK data_020d0f68;

void *func_020360c0(void *arg0) {
    func_0203b6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0f68;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
