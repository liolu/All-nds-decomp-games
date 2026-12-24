#include "m2c.h"

M2C_UNK func_0201ddc8();                            /* extern */
extern M2C_UNK data_02034d68;

void *func_0201d6b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034d68;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0201ddc8();
    }
    return arg0;
}
