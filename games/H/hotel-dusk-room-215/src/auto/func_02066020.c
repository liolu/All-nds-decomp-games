#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
extern M2C_UNK data_020f62e0;

void *func_02066020(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f62e0;
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004f30();
    }
    func_02004f30(arg0);
    return arg0;
}
