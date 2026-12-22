/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203b6ac();                            /* extern */
extern M2C_UNK data_020d2f98;

void *func_020567a8(void *arg0, s32 arg1) {
    func_0203b6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d2f98;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    return arg0;
}
