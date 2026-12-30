#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
extern M2C_UNK data_020f6cb4;

void *func_020664b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f6cb4;
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004f18();
    }
    func_02004f18(arg0);
    return arg0;
}
