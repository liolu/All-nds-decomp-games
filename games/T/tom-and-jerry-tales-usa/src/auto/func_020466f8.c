#include "m2c.h"

M2C_UNK func_020638f8();
extern M2C_UNK data_0206dd44;

void *func_020466f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206dd44;
    M2C_FIELD(arg0, s32 *, 0xA04)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA08)  = 0;
    func_020638f8(arg0);
    return arg0;
}
