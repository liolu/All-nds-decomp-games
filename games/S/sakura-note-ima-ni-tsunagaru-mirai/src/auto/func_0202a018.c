#include "m2c.h"

M2C_UNK func_02008564(); /* extern */
extern M2C_UNK data_020931f8;
extern M2C_UNK _ZN5ValueC1Ev;
extern M2C_UNK _ZN5ValueD1Ev;

void *func_0202a018(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020931f8;
    func_02008564(arg0 + 8, 0x20, 0x3C, &_ZN5ValueC1Ev, &_ZN5ValueD1Ev);
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0x788) = 0;
    return arg0;
}
