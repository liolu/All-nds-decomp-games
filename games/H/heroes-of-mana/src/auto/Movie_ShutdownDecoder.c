#include "m2c.h"

M2C_UNK Movie_ReleaseDecoderBuffers();                      /* extern */

s32 Movie_ShutdownDecoder(s32 arg0) {
    Movie_ReleaseDecoderBuffers();
    return arg0;
}
