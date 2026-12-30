#include "m2c.h"

M2C_UNK WifiSetupStream_Serialize(M2C_UNK, void *);       /* extern */
M2C_UNK WifiSetupStream_WriteU32(M2C_UNK, s32);          /* extern */
M2C_UNK WifiSetupStream_WriteBytes(M2C_UNK, void *, M2C_UNK); /* extern */

void WifiSetupProfile_Serialize(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;

    WifiSetupStream_WriteBytes(arg1, arg0 + 8, 0x18);
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x20));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x24));
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x28));
    WifiSetupStream_WriteBytes(arg1, arg0 + 0x2C, 8);
    WifiSetupStream_WriteBytes(arg1, arg0 + 0x34, 8);
    WifiSetupStream_WriteU32(arg1, M2C_FIELD(arg0, s32 *, 0x3C));
    var_r4 = 0;
    var_r5 = arg0 + 0x40;
    do {
        WifiSetupStream_Serialize(arg1, var_r5);
        var_r4 += 1;
        var_r5 += 0x4C;
    } while (var_r4 < 5);
    var_r5_2 = arg0 + 0x1BC;
    var_r4_2 = 0;
    do {
        WifiSetupStream_Serialize(arg1, var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x60;
    } while (var_r4_2 < 5);
    var_r5_3 = arg0 + 0x39C;
    var_r4_3 = 0;
    do {
        WifiSetupStream_Serialize(arg1, var_r5_3);
        var_r4_3 += 1;
        var_r5_3 += 0x60;
    } while (var_r4_3 < 5);
}
