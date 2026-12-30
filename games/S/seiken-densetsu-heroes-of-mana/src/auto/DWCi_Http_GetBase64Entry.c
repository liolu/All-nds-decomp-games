#include "m2c.h"
s32 DWCi_Http_GetEntry(s32, s32, u8 *, u32);
s32 strlen(s32);
s32 DWCi_Base64Decode(s32, s32, u8 *, u32);

s32 DWCi_Http_GetBase64Entry(s32 http, s32 label, u8 *buffer, u32 bufferSize) {
    s32 r = DWCi_Http_GetEntry(http, label, buffer, bufferSize);
    s32 res;
    if (r == 0) {
        return 0;
    }
    res = DWCi_Base64Decode(r, strlen(r), buffer, bufferSize);
    if (res == -1 || (u32) res >= bufferSize) {
        return res;
    }
    buffer[res] = 0;
    return res;
}
