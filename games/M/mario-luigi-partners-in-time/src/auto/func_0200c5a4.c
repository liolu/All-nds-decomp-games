/* compiler: 1.2/base */
#include "m2c.h"

void func_0200c5a4(void *arg0) {
    void *temp_r3;

    temp_r3                        = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(temp_r3, u8 *, 0x13) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x13) & ~0x10);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x50)(arg0, 1);
}
