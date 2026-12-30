/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 OS_JoinThread(void *);
s32 DWCi_Auth_Abort();
s32 DWCi_Http_Abort();
extern s32 sNetCheckHttp;

void DWCi_NetCheck_Abort(void) {
    if (((u8 *) sNetCheckWork) == NULL) {
        return;
    }
    if (sNetCheckHttp != 0) {
        DWCi_Http_Abort();
    }
    DWCi_Auth_Abort();
    if (sNetCheckWork->unk_1188 != 0) {
        OS_JoinThread(((u8 *) sNetCheckWork) + 0x111C);
    }
    sNetCheckWork->err = -7;
}
