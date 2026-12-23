/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006c5c();            /* extern */
M2C_UNK func_02086d48();         /* extern */
M2C_UNK func_020885a8();                 /* extern */
extern M2C_UNK data_020a224c;
extern M2C_UNK data_020a2280;
extern M2C_UNK data_020a22c0;
extern M2C_UNK data_020a22cc;
extern s32 data_020acc90;
extern s32 data_020accac;
extern s32 data_020accb0;
extern s32 data_020c5ebc;
extern M2C_UNK func_02007084;

void *func_02006f74(void *arg0) {
    func_02006c5c(arg0, data_020accb0, data_020accac);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a224c;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020a2280;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020a22c0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020a22cc;
    M2C_FIELD(arg0, s8 *, 0x2A)       = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    data_020acc90                     = 0;
    func_020885a8(data_020c5ebc, arg0 + 0x24);
    func_02086d48(data_020c5ebc + 0x704, 2, &func_02007084);
    return arg0;
}
