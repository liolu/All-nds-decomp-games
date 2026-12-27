/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_0200aa18();        /* extern */
extern M2C_UNK data_ov001_02162610;
extern M2C_UNK data_ov001_021833f4;
extern M2C_UNK data_ov001_0218341c;
extern M2C_UNK data_ov001_021834fc;

void func_ov001_020f88c0(void) {
    s32 temp_lr;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_lr                          = (var_r4 * 0x94C) + (s32) &data_ov001_021834fc;
        M2C_FIELD(temp_lr, s8 *, 0x930)  = 0;
        M2C_FIELD(temp_lr, s16 *, 0x92C) = 0xFF;
        var_r4 += 1;
        M2C_FIELD(temp_lr, s32 *, 0x934) = 0;
    } while (var_r4 < 4);
    M2C_FIELD(&data_ov001_021833f4, s8 *, 6) = 0;
    M2C_FIELD(&data_ov001_021833f4, s8 *, 7) = 0;
    M2C_FIELD(&data_ov001_021833f4, s8 *, 4) = 0;
    M2C_FIELD(&data_ov001_021833f4, s8 *, 5) = 0;
    func_0200aa18(&data_ov001_0218341c, &data_ov001_02162610);
}
