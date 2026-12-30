/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WLLA_Term();
s32 WifiSetupNet_StoreAossResult(void *);
s32 DWCi_HEAPlFree_(void **);
extern u8 sAossSucceeded;
extern void *sAossClient;

void WifiSetupApp_StopAossClient(s32 saveResult) {
    WLLA_Term();
    if ((saveResult != 0) && (M2C_FIELD(sAossClient, u8 *, 0x116) == 0) && (sAossSucceeded == 1)) {
        WifiSetupNet_StoreAossResult(sAossClient + 0x117);
    }
    DWCi_HEAPlFree_(&sAossClient);
}
