#include "m2c.h"

s32 func_0200cca8(); /* extern */
extern M2C_UNK data_020e75f0;
extern M2C_UNK data_020f154c;

void *func_02074e10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e75f0;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = func_0200cca8(&data_020f154c, arg1, 7, 6, 0);
    return arg0;
}
