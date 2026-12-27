#include "m2c.h"

s32 func_02049ed4();                         /* extern */
extern M2C_UNK data_020da028;

void func_020a5484(void) {
    M2C_FIELD(&data_020da028, s32 *, 0xC) = func_02049ed4(0);
}
