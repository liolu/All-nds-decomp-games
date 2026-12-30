#include "m2c.h"

s32 __fwrite(s32, s32, s32, s32);

s32 __FileWrite(s32 file, s32 buffer, s32 len) {
    s32 result;

    result = file;
    if (len != __fwrite(buffer, 1, len, result)) {
        result = 0;
    }
    return result;
}
