/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02018580();                            /* extern */
extern M2C_UNK data_020c6690;

void *func_0200d75c(void *arg0) {
    func_02018580();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6690;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
