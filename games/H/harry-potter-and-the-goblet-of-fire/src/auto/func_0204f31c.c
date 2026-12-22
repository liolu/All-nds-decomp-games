/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a314();                            /* extern */
extern M2C_UNK data_020d23ec;

void *func_0204f31c(void *arg0) {
    func_0203a314();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d23ec;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
