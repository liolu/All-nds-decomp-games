#include "m2c.h"

s32 Movie_ReleaseDecoderBuffers();

s32 Movie_ShutdownDecoder(s32 decoder) {
    Movie_ReleaseDecoderBuffers();
    return decoder;
}
