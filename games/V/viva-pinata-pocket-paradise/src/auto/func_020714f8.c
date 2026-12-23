/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s8 data_020c47f4;
extern M2C_UNK data_020c49f4;
extern M2C_UNK data_020c4c74;

void func_020714f8(void) {
    if ((M2C_FIELD(&data_020c49f4, s32 *, 0x38) != 0) && (M2C_FIELD(&data_020c4c74, s32 *, 0x28) != 0)) {
        data_020c47f4 = 1;
    }
}
