#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, void *);       /* extern */
s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
M2C_UNK WifiSetupStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupEntryList_Deserialize(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s16 *, 4) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
    var_r5 = arg0 + 8;
    var_r4 = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r5);
        var_r4 += 1;
        var_r5 += 0x28;
    } while (var_r4 < 5);
}
