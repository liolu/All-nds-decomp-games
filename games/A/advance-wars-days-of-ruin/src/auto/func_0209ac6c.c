#include "m2c.h"

void func_0209ac6c(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg1, s16 *, 0)    = (s16) (M2C_FIELD(arg0, u16 *, 0x4C) | M2C_FIELD(arg0, u16 *, 0x44));
    M2C_FIELD(arg1, s16 *, 0x40) = (s16) ((M2C_FIELD(arg0, u16 *, 0x4C) + 1) | M2C_FIELD(arg0, u16 *, 0x44));
}
