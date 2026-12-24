#include "m2c.h"

M2C_UNK func_020d0218();      /* extern */
extern M2C_UNK data_020f47a0;

void func_0205ab00(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 8)   = 1;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    func_020d0218(arg0 + 0x28, &data_020f47a0, M2C_FIELD(arg0, s16 *, 0xA));
    M2C_FIELD(arg0, s16 *, 0xC) = 0;
}
