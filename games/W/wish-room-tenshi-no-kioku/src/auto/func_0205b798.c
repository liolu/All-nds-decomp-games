#include "m2c.h"

M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020f4558;
extern M2C_UNK data_020f4570;
extern M2C_UNK func_0204c5c0;
extern M2C_UNK func_02053c8c;
extern M2C_UNK func_0205b844;
extern M2C_UNK func_0205b858;

void *func_0205b798(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4558;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020f4570;
    func_020dbcac(arg0 + 0x40, 3, 0xC, &func_0205b844, &func_02053c8c);
    func_020dbcac(arg0 + 0x64, 3, 0xC, &func_0205b858, &func_0204c5c0);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}
