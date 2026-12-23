/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb4bc;

void func_0200d24c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(&data_020bb4bc, s32 *, 4) = (s32) (arg0 | M2C_FIELD(&data_020bb4bc, s32 *, 4));
        return;
    }
    M2C_FIELD(&data_020bb4bc, s32 *, 0) = (s32) (arg0 | M2C_FIELD(&data_020bb4bc, s32 *, 0));
}
