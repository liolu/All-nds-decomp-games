#include "m2c.h"

void func_02031854(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xA6) & 1) {
        M2C_FIELD(arg0, s16 *, 0xAA) = arg1;
    }
}
