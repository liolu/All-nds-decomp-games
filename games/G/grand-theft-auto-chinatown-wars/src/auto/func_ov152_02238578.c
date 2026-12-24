/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e23bc;

void func_ov152_02238578(void *arg0) {
    if (M2C_FIELD(&data_021e23bc, s32 *, 0x34) == 3) {
        M2C_FIELD(arg0, s32 *, 0x94) = 4;
    }
}
