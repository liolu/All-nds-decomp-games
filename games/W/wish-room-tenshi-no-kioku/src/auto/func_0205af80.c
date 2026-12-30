#include "m2c.h"

M2C_UNK func_020d0504();      /* extern */
extern M2C_UNK data_020f44b8;

void func_0205af80(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 8)   = 1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    func_020d0504(arg0 + 0x28, &data_020f44b8, M2C_FIELD(arg0, s16 *, 0xA));
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
