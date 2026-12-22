/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020185d8();                            /* extern */
M2C_UNK func_02018850();                      /* extern */
extern M2C_UNK data_020c0b0c;

void *func_0201880c(void *arg0) {
    func_020185d8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0b0c;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 1;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0xFFFF;
    func_02018850(arg0);
    return arg0;
}
