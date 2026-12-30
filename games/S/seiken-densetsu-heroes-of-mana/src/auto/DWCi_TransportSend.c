#include "m2c.h"

M2C_UNK gt2Send(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 DWCi_GetGT2Connection();                          /* extern */

void DWCi_TransportSend(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    gt2Send(DWCi_GetGT2Connection(), arg1, arg2, arg3);
}
