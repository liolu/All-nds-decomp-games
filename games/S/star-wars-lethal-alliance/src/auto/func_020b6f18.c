#include "m2c.h"

M2C_UNK func_020b2880();                            /* extern */
M2C_UNK func_020b6ed8();                         /* extern */
extern M2C_UNK data_020e48d4;

void *func_020b6f18(void *arg0) {
    func_020b2880();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e48d4;
    func_020b6ed8(arg0 + 0xE8);
    M2C_FIELD(arg0, s32 *, 0xE4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x108)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10A) = 0x7FFF;
    return arg0;
}
