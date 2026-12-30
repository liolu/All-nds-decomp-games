#include "m2c.h"

s32 Movie_ReadFrameRateField(void *decoder) {
    return M2C_FIELD(decoder, s32 *, 0x14);
}
