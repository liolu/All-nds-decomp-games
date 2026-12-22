#include "m2c.h"

extern M2C_UNK data_020d924c;

void func_02007564(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d924c;
    M2C_FIELD(arg0, u16 *, 4)      = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 6)       = (u8) M2C_FIELD(arg1, u8 *, 2);
}
