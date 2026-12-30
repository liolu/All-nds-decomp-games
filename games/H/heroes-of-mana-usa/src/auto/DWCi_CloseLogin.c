/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

void DWCi_CloseLogin(void) {
    if (((u8 *) stpLoginCnt) != NULL) {
        stpLoginCnt->state  = 0;
        stpLoginCnt->unk_30 = 0;
    }
}
