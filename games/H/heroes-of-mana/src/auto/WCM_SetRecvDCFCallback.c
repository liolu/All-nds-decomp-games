/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK OS_DisableInterrupts();
M2C_UNK OS_RestoreInterrupts();
extern M2C_UNK data_ov123_020df184;

void WCM_SetRecvDCFCallback(s32 arg0) {
    M2C_UNK t;

    t                                            = OS_DisableInterrupts();
    M2C_FIELD(&data_ov123_020df184, s32 *, 0x28) = arg0;
    OS_RestoreInterrupts(t);
}
