/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 Movie_DecodeVideoFrameImpl();

s32 Movie_DecodeVideoFrame(s32 decoder) {
    if (decoder == 0) {
        return 0;
    }
    if (Movie_DecodeVideoFrameImpl() == 1) {
        return 1;
    }
    return 0;
}
