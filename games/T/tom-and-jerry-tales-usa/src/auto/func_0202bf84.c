#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_020880cc;

s32 func_0202bf84(void) {
    return (s32) M2C_FIELD(&data_020880cc, u8 *, 3);
}
