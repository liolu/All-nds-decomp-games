#include "m2c.h"

extern M2C_UNK data_0208c248;

s32 func_02066790(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_0208c248, s32 *, 8);
}
