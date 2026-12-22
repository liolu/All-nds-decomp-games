#include "m2c.h"

M2C_UNK func_01ff9b40();           /* extern */
M2C_UNK func_020ad0b0();                            /* extern */
extern M2C_UNK data_020e1b78;
extern M2C_UNK data_020e5948;

void *func_020ce3a8(void *arg0) {
    func_020ad0b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e5948;
    M2C_FIELD(arg0, s32 *, 0xE4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xE8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xEC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xF0)   = 0;
    func_01ff9b40(arg0 + 0xF4, &data_020e1b78);
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s8 *, 0x108)  = 1;
    M2C_FIELD(arg0, s8 *, 0x109)  = 1;
    return arg0;
}
