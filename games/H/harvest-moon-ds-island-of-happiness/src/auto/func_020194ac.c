#include "m2c.h"

s32 func_02017bb8();                                /* extern */
extern M2C_UNK data_020e9440;

void func_020194ac(void) {
    M2C_FIELD(&data_020e9440, s32 *, 0x18) = func_02017bb8();
}
