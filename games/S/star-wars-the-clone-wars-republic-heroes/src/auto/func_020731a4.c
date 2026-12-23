/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f2a4();     /* extern */
extern M2C_UNK data_020aaf58;
extern M2C_UNK data_020abae4;
extern M2C_UNK data_020abb20;

void *func_020731a4(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020aaf58;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020abae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_020abb20;
    M2C_FIELD(arg0, s32 *, 0x14)      = -1;
    M2C_FIELD(arg3, s8 *, 4)          = 2;
    return arg0;
}
