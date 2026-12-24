/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_027e0080;

void *func_0201f79c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)           = 0;
    M2C_FIELD(arg0, M2C_UNK **, 4)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4((s32) (arg0 + 4), 0);
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    return arg0;
}
