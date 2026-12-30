/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_ShutdownDecoder();
s32 Movie_FreeDecoderObject(s32);

void Movie_DestroyDecoder(s32 decoder) {
    if (decoder == 0) {
        return;
    }
    if (decoder == 0) {
        return;
    }
    Movie_ShutdownDecoder();
    Movie_FreeDecoderObject(decoder);
}
