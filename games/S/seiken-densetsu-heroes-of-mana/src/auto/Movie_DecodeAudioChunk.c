/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_DecodeAudioChunkImpl();                          /* extern */

s32 Movie_DecodeAudioChunk(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (Movie_DecodeAudioChunkImpl() == 1) {
        return 1;
    }
    return 0;
}
