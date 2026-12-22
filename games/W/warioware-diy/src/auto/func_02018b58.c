/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020185d8();                            /* extern */
M2C_UNK func_02018b8c();                      /* extern */
extern M2C_UNK data_020c0ab0;

void *func_02018b58(void *arg0) {
    func_020185d8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0ab0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    func_02018b8c(arg0);
    return arg0;
}
