/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02037258();                            /* extern */
extern M2C_UNK data_020d1040;

void *func_020376a8(void *arg0) {
    func_02037258();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1040;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
