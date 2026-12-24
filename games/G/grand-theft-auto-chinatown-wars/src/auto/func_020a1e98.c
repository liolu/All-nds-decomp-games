/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

void func_020a1e98(s32 *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4))), void **, 0xDE8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0xE8) = 0;
    }
}
