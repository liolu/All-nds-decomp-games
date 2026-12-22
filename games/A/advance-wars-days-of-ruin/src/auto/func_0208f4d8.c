#include "m2c.h"

s32 func_02007004();                                /* extern */
extern M2C_UNK data_021577e4;

void func_0208f4d8(void) {
    M2C_FIELD(&data_021577e4, s32 *, 4) = func_02007004();
}
