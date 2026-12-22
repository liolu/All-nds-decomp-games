/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203ac10();                            /* extern */
extern M2C_UNK data_020d20ac;

void *func_0204c5ec(void *arg0) {
    func_0203ac10();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d20ac;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
