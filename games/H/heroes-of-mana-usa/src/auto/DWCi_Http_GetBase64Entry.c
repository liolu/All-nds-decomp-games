#include "m2c.h"
s32 DWCi_Http_GetEntry(s32, s32, u8 *, u32);
s32 strlen(s32);
s32 DWCi_Base64Decode(s32, s32, u8 *, u32);

s32 DWCi_Http_GetBase64Entry(s32 arg0, s32 arg1, u8 *arg2, u32 arg3) {
    s32 r = DWCi_Http_GetEntry(arg0, arg1, arg2, arg3);
    s32 res;
    if (r == 0) {
        return 0;
    }
    res = DWCi_Base64Decode(r, strlen(r), arg2, arg3);
    if (res == -1 || (u32) res >= arg3) {
        return res;
    }
    arg2[res] = 0;
    return res;
}
