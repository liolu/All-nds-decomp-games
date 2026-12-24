/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1040;

void func_020685d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 1) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32, s32), 0x24)(arg0, 1, 1);
        M2C_FIELD(&data_021e1040, s8 *, 2) = 0;
    }
}
