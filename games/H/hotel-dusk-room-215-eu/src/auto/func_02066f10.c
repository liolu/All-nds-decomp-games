#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
extern M2C_UNK data_020f8a1c;

void *func_02066f10(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f8a1c;
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004fc4();
    }
    func_02004fc4(arg0);
    return arg0;
}
