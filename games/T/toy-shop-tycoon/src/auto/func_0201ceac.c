/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024a80();                            /* extern */
extern M2C_UNK data_0207b97c;

void *func_0201ceac(void *arg0) {
    func_02024a80();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207b97c;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    return arg0;
}
