/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_Auth_Destroy();
s32 DWCi_Auth_Abort();
s32 DWC_Free(s32, s32, s32);

void DWCi_ShutdownLogin(void) {
    if (stpLoginCnt->unk_24 != 0) {
        DWCi_Auth_Abort();
        DWCi_Auth_Destroy();
        DWC_Free(0, stpLoginCnt->unk_24, 0);
        stpLoginCnt->unk_24 = 0;
    }
    stpLoginCnt = NULL;
}
