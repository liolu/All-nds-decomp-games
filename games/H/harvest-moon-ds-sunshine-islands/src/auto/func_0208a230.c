#include "m2c.h"

extern M2C_UNK data_020c555c;

void func_0208a230(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c555c;
    M2C_FIELD(arg0, s8 *, 0x12)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
}
