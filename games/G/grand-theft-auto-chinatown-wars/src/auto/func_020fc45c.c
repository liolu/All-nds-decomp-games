/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fc6c0();
extern M2C_UNK data_0216bbf4;

void *func_020fc45c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216bbf4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    func_020fc6c0((s32) arg0);
    return arg0;
}
