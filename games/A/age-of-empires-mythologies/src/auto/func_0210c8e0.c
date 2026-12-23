/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02163030;

void func_0210c8e0(void *arg0) {
    if (M2C_FIELD(&data_02163030, M2C_UNK(**)(void *, void *, void *, u16), 0x28) != NULL) {
        M2C_FIELD(&data_02163030, M2C_UNK(**)(void *, void *, void *, u16), 0x28)(arg0 + 0x1E, arg0 + 0x18, arg0 + 0x2C,
                                                                                  M2C_FIELD(arg0, u16 *, 6));
    }
}
