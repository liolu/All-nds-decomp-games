/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb4bc;

void func_0200d268(void) {
    M2C_FIELD(&data_020bb4bc, s32 *, 8) = (s32) M2C_FIELD(&data_020bb4bc, s32 *, 4);
    M2C_FIELD(&data_020bb4bc, s32 *, 4) = (s32) M2C_FIELD(&data_020bb4bc, s32 *, 0);
    M2C_FIELD(&data_020bb4bc, s32 *, 0) = 0;
}
