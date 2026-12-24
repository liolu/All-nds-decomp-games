#include "m2c.h"

extern void *data_020f05b8;

void func_02033b00(void) {
    if (data_020f05b8 != NULL) {
        M2C_FIELD(data_020f05b8, s8 *, 0x2B) = 0;
    }
}
