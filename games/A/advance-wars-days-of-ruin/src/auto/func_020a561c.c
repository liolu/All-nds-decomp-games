#include "m2c.h"

extern s32 *data_027e0058;

void func_020a561c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (*data_027e0058 + 0x58A4);
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x44)  = 0;
}
