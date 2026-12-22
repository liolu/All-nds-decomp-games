#include "m2c.h"

void func_02031908(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA6) & 1) {
        M2C_FIELD(arg0, s16 *, 0xC0) = arg1;
    }
}
