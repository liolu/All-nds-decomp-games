#include "m2c.h"

s32 Movie_ReadSampleRateField(void *decoder) {
    return M2C_FIELD(decoder, s32 *, 0x1C);
}
