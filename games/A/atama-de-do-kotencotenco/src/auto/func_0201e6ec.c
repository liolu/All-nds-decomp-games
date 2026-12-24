#include "m2c.h"

M2C_UNK func_0201ddc8();                            /* extern */
extern M2C_UNK data_02034dcc;

void *func_0201e6ec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034dcc;
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0201ddc8();
    }
    return arg0;
}
