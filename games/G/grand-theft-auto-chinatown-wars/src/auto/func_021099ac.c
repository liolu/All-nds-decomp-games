/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210172c();
extern void *data_021f29e4;

void func_021099ac(s32 arg0, s32 arg1) {
    if (M2C_FIELD(data_021f29e4, M2C_UNK (**)(s32, s32), 0x60C) != NULL) {
        M2C_FIELD(data_021f29e4, M2C_UNK (**)(s32, s32), 0x60C)(arg1, func_0210172c(arg0));
    }
}
