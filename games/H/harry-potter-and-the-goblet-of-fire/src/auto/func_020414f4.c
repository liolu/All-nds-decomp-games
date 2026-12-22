/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020412e4();                            /* extern */
extern M2C_UNK data_020d1ad0;

void *func_020414f4(void *arg0) {
    func_020412e4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1ad0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
