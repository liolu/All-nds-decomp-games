/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

extern M2C_UNK gVsSyncWork;

void SetCallBackForVS_Trs(s32 callbacks) {
    M2C_FIELD(&gVsSyncWork, s32 *, 0xAC) = callbacks;
}
