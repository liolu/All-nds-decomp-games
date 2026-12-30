#include "m2c.h"

s32 DWCi_GetConnectionAID(M2C_UNK);                          /* extern */
extern void *data_ov123_020e2028;

void DWCi_TransportPingCallback(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(data_ov123_020e2028, M2C_UNK(**)(M2C_UNK, s32), 0x60C) == NULL) {
        return;
    }
    M2C_FIELD(data_ov123_020e2028, M2C_UNK(**)(M2C_UNK, s32), 0x60C)(arg1, DWCi_GetConnectionAID(arg0));
}
