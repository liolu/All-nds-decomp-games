/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_ReadFrameCountField();                          /* extern */

s32 Movie_GetFrameCount(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return Movie_ReadFrameCountField();
}
