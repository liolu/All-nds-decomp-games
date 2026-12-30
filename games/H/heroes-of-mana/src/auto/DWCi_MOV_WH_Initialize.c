/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_MOV_WH_StateInInitialize();

s32 DWCi_MOV_WH_Initialize(void) {
    sWhWork->recvBufSize       = 0;
    sWhWork->sendBufSize       = 0;
    sWhWork->unk_48            = 0;
    sWhWork->unk_50            = 0;
    sWhWork->connectBitmap_s16 = 1;
    sWhWork->errorCode         = 0;
    sWhWork->unk_0             = 0;
    sWhWork->userGameInfoLen   = 0;
    sWhWork->judgeAcceptFunc   = 0;
    if (DWCi_MOV_WH_StateInInitialize() != 0) {
        return 1;
    }
    return 0;
}
