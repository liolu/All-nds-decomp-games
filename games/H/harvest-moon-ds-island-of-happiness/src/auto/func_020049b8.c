#include "m2c.h"

extern M2C_UNK data_020e21cc;

s32 func_020049b8(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_020e21cc, s32 *, 8);
}
