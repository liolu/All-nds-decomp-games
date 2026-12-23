/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb5e8;
extern s32 data_020c2e34;

void func_02010a70(void) {
    if (data_020c2e34 == 0x14) {
        M2C_FIELD(&data_020bb5e8, s32 *, 4) = 5;
    }
}
