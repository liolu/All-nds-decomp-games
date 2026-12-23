/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
M2C_UNK func_02015234();                      /* extern */
extern M2C_UNK data_020a0eac;
extern M2C_UNK data_020a0ec8;

void *func_02015a74(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a0eac;
    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &data_020a0ec8;
    func_02001b70(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x18));
    func_02015234(arg0 + 0x4C);
    return arg0;
}
