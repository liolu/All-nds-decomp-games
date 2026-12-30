#include "m2c.h"

M2C_UNK func_02004f08();                            /* extern */
extern M2C_UNK data_020f63f8;

void *func_02066bbc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f63f8;
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004f08();
    }
    return arg0;
}
