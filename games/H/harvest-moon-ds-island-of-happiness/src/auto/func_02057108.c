#include "m2c.h"

s32 func_02012600();                             /* extern */
extern M2C_UNK data_02115244;

void func_02057108(void) {
    M2C_FIELD(&data_02115244, s32 *, 0x14) = func_02012600(M2C_FIELD(&data_02115244, s32 *, 0x18));
}
