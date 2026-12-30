/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_ReadAudioChunkCount();                          /* extern */

s32 Movie_GetFrameAudioChunkCount(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return Movie_ReadAudioChunkCount();
}
