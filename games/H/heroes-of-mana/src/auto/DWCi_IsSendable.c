/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 DWCi_IsError();                          /* extern */
s32 DWCi_IsValidAID(M2C_UNK);                   /* extern */
s32 DWC_IsValidAID(M2C_UNK);                   /* extern */
s32 DWCi_GetSendBufferFreeSpace(M2C_UNK);                   /* extern */
s32 DWCi_IsTransportSending(M2C_UNK);                   /* extern */
s32 DWCi_GetMinSendSpace(s32);                       /* extern */

s32 DWCi_IsSendable(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    if ((DWCi_IsError() != 0) || ((arg1 == 1) && (DWC_IsValidAID(arg0) == 0)) || (DWCi_IsValidAID(arg0) == 0)) {
        return 0;
    }
    if (DWCi_IsTransportSending(arg0) == 1) {
        return 0;
    }
    temp_r4 = DWCi_GetSendBufferFreeSpace(arg0);
    if (temp_r4 >= DWCi_GetMinSendSpace(arg1)) {
        return 1;
    }
    return 0;
}
