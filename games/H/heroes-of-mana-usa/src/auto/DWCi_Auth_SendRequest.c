/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_GetThreadPriority(s32);
s32 strcmp(s32, s32 *);
s32 DWCi_Auth_AddPostFields(s32, void *, void *);
s32 DWCi_Http_StartThread(s32, s32);
s32 DWCi_Http_FinishHeader(s32);
s32 DWCi_Http_Create(s32);
s32 DWCi_BM_GetWiFiInfo(s32 *);
extern s32 OSi_ThreadInfo;
extern M2C_UNK sDwcAuthConfig;
extern M2C_UNK kDwcNasProductionUrl;
extern M2C_UNK sAuthWifiId;

s32 DWCi_Auth_SendRequest(s32 isRetry) {
    if (strcmp(M2C_FIELD(&sDwcAuthConfig, s32 *, 0), &kDwcNasProductionUrl) != 0) {
        M2C_FIELD(&sDwcAuthConfig, s32 *, 0x14) = 1;
    }
    M2C_FIELD(&sDwcAuthConfig, s32 *, 0xC)  = (s32) sAuthWork->alloc;
    M2C_FIELD(&sDwcAuthConfig, s32 *, 0x10) = (s32) sAuthWork->free;
    if (DWCi_Http_Create(((s32) sAuthWork->http)) != 0) {
        return 4;
    }
    if (isRetry == 1) {
        DWCi_BM_GetWiFiInfo(&sAuthWifiId);
    }
    sAuthWork->state =
        DWCi_Auth_AddPostFields(((s32) sAuthWork->http), ((u8 *) sAuthWork) + 0x1200, ((u8 *) sAuthWork) + 0x11CC);
    if (sAuthWork->state != 0) {
        return 4;
    }
    if (DWCi_Http_FinishHeader(((s32) sAuthWork->http)) != 0) {
        return 4;
    }
    DWCi_Http_StartThread(((s32) sAuthWork->http), OS_GetThreadPriority(M2C_FIELD(&OSi_ThreadInfo, s32 *, 4)) - 1);
    return 0;
}
