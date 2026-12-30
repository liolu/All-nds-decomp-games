/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen(s32 *);
s32 DWCi_Svl_GetTokenAsync(s32 *, s32);
s32 DWCi_Svl_Cleanup();
s32 DWCi_Svl_Init(s32 *, s32 *);
extern M2C_UNK kDwcSvlDefaultSvc;
extern s32 DWC_Free;
extern s32 DWC_Alloc;

s32 DWC_SVLGetTokenAsync(s32 *svcName, s32 result) {
    s32 started;

    if (DWCi_Svl_Init(&DWC_Alloc, &DWC_Free) == 0) {
        return 0;
    }
    if (strlen(svcName) == 0) {
        started = DWCi_Svl_GetTokenAsync(&kDwcSvlDefaultSvc, result);
    } else {
        started = DWCi_Svl_GetTokenAsync(svcName, result);
    }
    if (started != 0) {
        return 1;
    }
    DWCi_Svl_Cleanup();
    return 0;
}
