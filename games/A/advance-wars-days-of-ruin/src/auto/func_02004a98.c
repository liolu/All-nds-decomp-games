#include "m2c.h"

s32 func_02003430();                                /* extern */
extern M2C_UNK data_0212dbe0;

void func_02004a98(void) {
    M2C_FIELD(&data_0212dbe0, s32 *, 0x18) = func_02003430();
}
