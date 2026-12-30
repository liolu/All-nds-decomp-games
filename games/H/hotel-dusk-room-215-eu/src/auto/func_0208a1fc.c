#include "m2c.h"

void func_0208a1fc(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 0) {
        M2C_FIELD(arg0, s16 *, 6) = 1;
    }
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, s16 *, 4) + 1);
}
