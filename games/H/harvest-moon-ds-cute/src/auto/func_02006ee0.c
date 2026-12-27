#include "m2c.h"

M2C_UNK func_02007208();                            /* extern */
extern M2C_UNK data_02169d54;

void *func_02006ee0(void *arg0) {
    func_02007208();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02169d54;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    return arg0;
}
