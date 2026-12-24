#include "m2c.h"

s32 func_02055f14();                                /* extern */
extern M2C_UNK data_0210f388;

void func_0209a5dc(void) {
    if (func_02055f14() == 0) {
        M2C_FIELD(&data_0210f388, s8 *, 5) = 8;
    }
}
