/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200138c();                         /* extern */
M2C_UNK func_02027398();           /* extern */
extern M2C_UNK data_020c0b80;
extern M2C_UNK data_020c0cbc;
extern M2C_UNK data_020c0d10;

void *func_02027bb8(void *arg0) {
    func_0200138c(arg0 + 0x20);
    func_02027398(arg0, &data_020c0b80);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c0cbc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020c0d10;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s8 *, 0x1C)       = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)       = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)       = 1;
    return arg0;
}
