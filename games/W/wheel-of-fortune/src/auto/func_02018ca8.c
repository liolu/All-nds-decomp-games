/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020953f8();                            /* extern */
extern M2C_UNK data_020db10c;

void *func_02018ca8(void *arg0, void *arg1) {
    func_020953f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db10c;
    M2C_FIELD(arg0, s32 *, 0x70)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x74)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
