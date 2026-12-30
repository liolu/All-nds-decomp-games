#include "m2c.h"

s32 OSi_ReferSymbol(s32);
s32 DWC_BM_Init(s32);
s32 DWC_Auth_CheckWiFiIDNeedCreate();
s32 DWCi_AUTH_MakeWiFiID(s32);

s32 DWC_Init(s32 work) {
    s32 result;
    s32 needCreate;
    s32 bmResult;

    needCreate = 0;
    OSi_ReferSymbol(0x02000C04);
    bmResult = DWC_BM_Init(work);
    if (DWC_Auth_CheckWiFiIDNeedCreate() != 0) {
        DWCi_AUTH_MakeWiFiID(work);
        needCreate = 1;
    }
    if (bmResult < 0) {
        if (needCreate != 0) {
            result = 2;
        } else {
            result = 3;
        }
        return result;
    }
    if (needCreate != 0) {
        return 1;
    }
    return 0;
}
