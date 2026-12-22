/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203fccc();                            /* extern */
extern M2C_UNK data_020d1a5c;

void *func_0203fd9c(void *arg0) {
    func_0203fccc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1a5c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
