#include "m2c.h"

s32 OS_SNPrintf(s32 *, s32, s32 *, s32);
s32 strlen(s32);
s32 strstr(s32, s32 *);
s32 DWCi_Http_AddHeaderItem(void *, s32 *, s32 *);
extern M2C_UNK kDwcHeaderEnd;
extern M2C_UNK kDwcConnection;
extern M2C_UNK kDwcClose;
extern M2C_UNK data_ov123_020dc360;
extern M2C_UNK kDwcContentLength2;

s32 DWCi_Http_FinishHeader(void *http) {
    u8 lengthStr[8];
    s32 bodyLen;

    if (DWCi_Http_AddHeaderItem(http, &kDwcConnection, &kDwcClose) != 0) {
        return 1;
    }
    bodyLen = strlen(strstr(M2C_FIELD(http, s32 *, 0x19F8), &kDwcHeaderEnd) + 4);
    if (bodyLen != 0) {
        OS_SNPrintf(lengthStr, 7, &data_ov123_020dc360, bodyLen);
        if (DWCi_Http_AddHeaderItem(http, &kDwcContentLength2, lengthStr) != 0) {
            return 1;
        }
    }
    return 0;
}
