/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_ReadFrameCountField();

s32 Movie_GetFrameCount(s32 decoder) {
    if (decoder == 0) {
        return 0;
    }
    return Movie_ReadFrameCountField();
}
