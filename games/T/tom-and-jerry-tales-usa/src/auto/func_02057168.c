#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021b24d4;

typedef long s32;

extern s32 data_021b24f8;

void func_02057168(s32 arg0) {
    M2C_FIELD(&data_021b24d4, s32 *, 0x24) = arg0;
}
