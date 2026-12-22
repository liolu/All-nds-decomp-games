#include "m2c.h"

void func_02032730(void *arg0, void *arg1) {
    if (arg0 == (arg1 + 8)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg1, s16 *, 8);
    M2C_FIELD(arg0, s16 *, 2) = (s16) M2C_FIELD(arg1, s16 *, 0xA);
}
