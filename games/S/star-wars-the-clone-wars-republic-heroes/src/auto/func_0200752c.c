/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006c5c();            /* extern */
M2C_UNK func_020885a8();                 /* extern */
extern M2C_UNK data_020a2300;
extern M2C_UNK data_020a2334;
extern M2C_UNK data_020a2374;
extern M2C_UNK data_020a2380;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;

void *func_0200752c(void *arg0) {
    func_02006c5c(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a2300;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2334;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a2374;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a2380;
    M2C_FIELD(arg0, s8 *, 0x28)       = 0;
    M2C_FIELD(arg0, s8 *, 0x29)       = 0;
    M2C_FIELD(arg0, s8 *, 0x2A)       = 1;
    func_020885a8(data_020c5ebc, arg0 + 0x24);
    return arg0;
}
