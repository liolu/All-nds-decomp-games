#include "m2c.h"

s32 func_02133404(s32);                             /* extern */
extern M2C_UNK data_021c6728;

void func_020c0900(void) {
    M2C_FIELD(&data_021c6728, s32 *, 0x14) = func_02133404(M2C_FIELD(&data_021c6728, s32 *, 0x18));
}
