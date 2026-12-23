#include "m2c.h"

s32 func_ov007_020c05bc(M2C_UNK);                   /* extern */

void func_ov007_020c0278(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0x104) = func_ov007_020c05bc(arg1);
}
