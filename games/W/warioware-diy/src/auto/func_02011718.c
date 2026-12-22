/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02009e34();                         /* extern */
M2C_UNK func_0200dc94();                            /* extern */
extern M2C_UNK data_020c0694;

void *func_02011718(void *arg0) {
    func_0200dc94();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0694;
    func_02009e34(arg0 + 0xC8);
    M2C_FIELD(arg0, s16 *, 0x16C) = 0x18;
    M2C_FIELD(arg0, s8 *, 0xBC)   = 0;
    M2C_FIELD(arg0, s16 *, 0x16E) = 0;
    return arg0;
}
