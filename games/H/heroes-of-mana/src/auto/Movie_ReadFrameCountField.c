#include "m2c.h"

s32 Movie_ReadFrameCountField(void *decoder) {
    return M2C_FIELD(decoder, s32 *, 8);
}
