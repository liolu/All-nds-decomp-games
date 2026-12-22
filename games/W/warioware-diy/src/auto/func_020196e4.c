/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201880c();                            /* extern */
extern M2C_UNK data_020c0aec;

void *func_020196e4(void *arg0) {
    func_0201880c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0aec;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    return arg0;
}
