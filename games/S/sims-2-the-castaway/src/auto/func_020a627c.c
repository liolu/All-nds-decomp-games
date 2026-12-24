#include "m2c.h"

void func_020a627c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void **, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x34)  = (s32) M2C_FIELD(arg1, s32 *, 0x44);
    }
}
