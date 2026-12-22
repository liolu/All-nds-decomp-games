#include "m2c.h"

s16 func_020511c0();                         /* extern */
extern M2C_UNK data_020ffd58;

void func_0205126c(void) {
    M2C_FIELD(&data_020ffd58, s16 *, 4) = func_020511c0(0);
}
