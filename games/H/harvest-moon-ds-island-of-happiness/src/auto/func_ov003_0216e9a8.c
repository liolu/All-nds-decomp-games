#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
extern M2C_UNK data_ov003_02172c6c;

void *func_ov003_0216e9a8(void *arg0) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172c6c;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}
