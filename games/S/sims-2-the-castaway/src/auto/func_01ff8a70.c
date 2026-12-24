#include "engine.h"
#include "m2c.h"

void func_01ff8a70(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x32) = (s16) arg1;
}
