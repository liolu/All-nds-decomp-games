#include "m2c.h"

M2C_UNK WifiSetupStream_Deserialize(M2C_UNK, s32);          /* extern */
s16 WifiSetupStream_ReadU16(M2C_UNK);                   /* extern */
M2C_UNK WifiSetupStream_Skip(M2C_UNK, M2C_UNK);      /* extern */

void WifiSetupCatalog_Deserialize(void *arg0, M2C_UNK arg1) {
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;

    var_r7 = arg0 + 4;
    var_r6 = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r7);
        var_r6 += 1;
        var_r7 += 0x1B8;
    } while (var_r6 < 5);
    var_r7_2 = arg0 + 0x89C;
    var_r6_2 = 0;
    do {
        WifiSetupStream_Deserialize(arg1, var_r7_2);
        var_r6_2 += 1;
        var_r7_2 += 0x1B8;
    } while (var_r6_2 < 5);
    WifiSetupStream_Deserialize(arg1, arg0 + 0x1134);
    M2C_FIELD(arg0, s16 *, 0x1b38) = WifiSetupStream_ReadU16(arg1);
    WifiSetupStream_Skip(arg1, 2);
}
