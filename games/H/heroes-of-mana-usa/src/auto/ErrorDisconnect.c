/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 strlen(s32);
s32 strncmp(s32, s32, u32);
s32 SBSetLastListErrorPtr(void *, s32);
s32 SBServerListDisconnect(void *);
extern s32 sSbQueryErrorText;
extern s32 sSbNullServer;

void ErrorDisconnect(void *slist) {
    s32 dataLen;
    s32 errorPrefix;
    s32 errorStr;
    s32 data;

    dataLen = M2C_FIELD(slist, s32 *, 0x80);
    if (dataLen > 0) {
        errorStr = sSbQueryErrorText;
        if ((u32) dataLen > strlen(errorStr)) {
            data        = M2C_FIELD(slist, s32 *, 0x7C);
            errorPrefix = sSbQueryErrorText;
            if (strncmp(data, errorPrefix, strlen(errorPrefix)) == 0) {
                SBSetLastListErrorPtr(slist, data + strlen(errorStr));
                M2C_FIELD(slist, s32(**)(void *, s32, s32, s32), 0x488)(slist, 5, sSbNullServer,
                                                                        M2C_FIELD(slist, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(slist, s32(**)(void *, s32, s32, s32), 0x488)(slist, 4, sSbNullServer, M2C_FIELD(slist, s32 *, 0x494));
    SBServerListDisconnect(slist);
}
