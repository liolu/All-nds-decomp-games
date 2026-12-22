/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02001c34();                         /* extern */
M2C_UNK func_02011718();                            /* extern */
extern M2C_UNK data_020c1844;

void *func_02039e10(void *arg0) {
    func_02011718();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c1844;
    func_02001c34(arg0 + 0x174);
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s8 *, 0x188)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    return arg0;
}
