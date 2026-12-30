#include "m2c.h"

typedef struct StringWriteCtrl {
    s32 buffer;
    u32 maxChars;
    s32 charsWritten;
} StringWriteCtrl;

s32 memcpy(s32, s32, s32);

s32 __StringWrite(StringWriteCtrl *outCtrl, s32 buffer, s32 len) {
    s32 curLen;
    s32 copyLen;
    u32 maxLen;

    curLen  = outCtrl->charsWritten;
    copyLen = len;
    maxLen  = outCtrl->maxChars;
    if ((u32) (curLen + copyLen) > maxLen) {
        copyLen = maxLen - curLen;
    }
    memcpy(outCtrl->buffer + curLen, buffer, copyLen);
    outCtrl->charsWritten += copyLen;
    return 1;
}
