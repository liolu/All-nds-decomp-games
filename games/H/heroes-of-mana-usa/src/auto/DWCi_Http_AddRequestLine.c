/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Sub {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Sub;

typedef struct Big {
    u8 pad0[0x1008];
    s32 f1008;
    u8 pad1[0x1124 - 0x100C];
    s32 *f1124;
    s32 *f1128;
    u8 pad2[0x19F8 - 0x112C];
    Sub sub;
} Big;

s32 OS_SNPrintf(s32, s32, s32 *, s32 *, s32 *);
s32 strlen(s32 *);
s32 DWCi_Http_AllocBuffer(void *, void *, s32);
extern M2C_UNK kDwcPostRequestFormat;
extern M2C_UNK kDwcGetRequestFormat;
s32 DWCi_Http_AddRequestLine(Big *http) {
    s32 *format;
    s32 hostLen;
    s32 formatLen;
    Sub *reqBuf;
    s32 t;
    reqBuf = &http->sub;
    if (http->f1008 == 0) {
        format = &kDwcPostRequestFormat;
    } else {
        format = &kDwcGetRequestFormat;
    }
    hostLen   = strlen(http->f1124);
    formatLen = strlen(format);
    t         = (formatLen - 4) + strlen(http->f1128);
    if (DWCi_Http_AllocBuffer(http, &http->sub, hostLen + t + 0x400) != 1) {
        return 1;
    }
    reqBuf->f4 += OS_SNPrintf(reqBuf->f4, reqBuf->fC, format, http->f1128, http->f1124);
    return 0;
}
