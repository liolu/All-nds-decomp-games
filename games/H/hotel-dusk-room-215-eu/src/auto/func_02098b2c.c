#include "m2c.h"

void *func_02099268();                     /* extern */
extern M2C_UNK data_02113694;

void func_02098b2c(s32 arg0, s16 arg1) {
    M2C_FIELD(func_02099268(&data_02113694), s16 *, 6) = arg1;
}
