#include "m2c.h"

s32 Movie_ReadAudioChunkCount(void *decoder) {
    return M2C_FIELD((decoder + (M2C_FIELD(decoder, s32 *, 0xF0) * 4)), s32 *, 0xE8);
}
