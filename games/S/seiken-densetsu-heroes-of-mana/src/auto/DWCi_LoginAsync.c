/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_RemoteLogin(s32 *, s32);
extern s32 DWCi_RemoteAuthCallback;

void DWCi_LoginAsync(void) {
    DWCi_RemoteLogin(&DWCi_RemoteAuthCallback, 0);
    stpLoginCnt->state  = 1;
    stpLoginCnt->unk_30 = 0;
}
