/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d5104;

void func_02000ff4(void) {
    M2C_FIELD(&data_020d5104, s32 *, 4) = 0;
    M2C_FIELD(&data_020d5104, s32 *, 8) = (s32) (M2C_FIELD(&data_020d5104, s32 *, 8) & ~1);
}
