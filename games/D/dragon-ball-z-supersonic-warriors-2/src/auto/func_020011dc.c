#include "m2c.h"

extern M2C_UNK data_020d511c;

u16 func_020011dc(s32 arg0) {
    return (u16) (arg0 & M2C_FIELD(&data_020d511c, u16 *, 6));
}
