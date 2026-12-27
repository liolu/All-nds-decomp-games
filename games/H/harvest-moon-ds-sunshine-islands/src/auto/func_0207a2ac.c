#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
M2C_UNK func_0207a71c();                      /* extern */
extern M2C_UNK data_020c3aa0;

void *func_0207a2ac(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3aa0;
    M2C_FIELD(arg0, s8 *, 0x21)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_0207a71c(arg0);
    return arg0;
}
