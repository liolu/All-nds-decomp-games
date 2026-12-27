#include "m2c.h"

s32 func_02035c5c();                         /* extern */
extern M2C_UNK data_020bff0c;

void func_0205ff98(void) {
    M2C_FIELD(&data_020bff0c, s32 *, 0xC) = func_02035c5c(0);
}
