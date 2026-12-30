#include "m2c.h"

void STD_CopyLString(s32 dst, s8 *src, s32 size) {
    s32 maxLen;
    s32 i;
    s8 *srcPtr;

    srcPtr = src;
    maxLen = size - 1;
    i      = 0;
    if (maxLen > 0) {
        do {
            *(s8 *) (dst + i) = *srcPtr;
            i += 1;
            if (*srcPtr != 0) {
                srcPtr += 1;
            }
        } while (i < maxLen);
    }
    *(s8 *) (dst + i) = 0;
}
