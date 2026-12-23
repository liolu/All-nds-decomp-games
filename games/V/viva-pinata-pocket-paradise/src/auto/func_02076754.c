/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ca3c4;

void func_02076754(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020ca3c4, s32 *, 0xC) + arg1);
    }
}
