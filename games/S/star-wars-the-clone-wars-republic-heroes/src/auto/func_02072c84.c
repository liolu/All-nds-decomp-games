/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bf300;
extern void **data_020bf328;

void func_02072c84(void *arg0, s32 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_020bf300;
    if (arg1 != -1) {
        M2C_FIELD(arg0, M2C_UNK **, 0xB4) =
            M2C_FIELD(*data_020bf328, M2C_UNK * (**) (void **, s32, M2C_UNK, void *), 0x20)(data_020bf328, arg1, arg2, arg0);
    }
}
