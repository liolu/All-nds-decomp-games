/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
extern M2C_UNK data_027e0080;

void *func_0203c894(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    M2C_FIELD(arg0, s16 *, 0x2E)        = 0;
    func_01ff80c4((s32) arg0, 0);
    return arg0;
}
