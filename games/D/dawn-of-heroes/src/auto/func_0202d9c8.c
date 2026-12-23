/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
extern M2C_UNK data_020a1584;

void *func_0202d9c8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1584;
    func_02001b70(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    return arg0;
}
