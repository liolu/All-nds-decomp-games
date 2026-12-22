#include "m2c.h"

extern M2C_UNK data_021527d8;

s32 func_0208b8b0(void) {
    if (M2C_FIELD(&data_021527d8, s32 *, 8) & 0x10) {
        return 1;
    }
    return 0;
}
