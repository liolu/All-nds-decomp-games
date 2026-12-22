/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s16 func_0200c5f0();                                /* extern */
s32 func_0200cac4();            /* extern */
extern s32 data_020f1ef4;
extern s32 data_020f1efc;
extern s32 data_020f1f00;
extern s32 data_020f1f04;
extern s32 data_020f1f08;
extern M2C_UNK data_020f1f40;
extern M2C_UNK func_0203139c;

s32 func_02030720(s32 arg0, s16 arg1, s16 arg2) {
    s16 var_r2;
    s32 temp_r0;

    data_020f1f08                          = 0x1C0;
    data_020f1f04                          = 0xC0;
    data_020f1efc                          = arg0;
    data_020f1f00                          = 3;
    M2C_FIELD(&data_020f1f40, s16 *, 0xC)  = arg1;
    M2C_FIELD(&data_020f1f40, s16 *, 0x32) = arg2;
    M2C_FIELD(&data_020f1f40, s16 *, 0x18) = func_0200c5f0();
    M2C_FIELD(&data_020f1f40, s16 *, 0x34) = 0xB8;
    M2C_FIELD(&data_020f1f40, s16 *, 0x36) = 0x24;
    M2C_FIELD(&data_020f1f40, s16 *, 0x10) = 4;
    M2C_FIELD(&data_020f1f40, s16 *, 0x16) = 0;
    M2C_FIELD(&data_020f1f40, s16 *, 0x12) = 0;
    var_r2                                 = 1;
    M2C_FIELD(&data_020f1f40, s16 *, 0xE)  = 1;
    if (arg0 != 2) {
        var_r2 = 0;
    }
    M2C_FIELD(&data_020f1f40, s16 *, 0x14) = var_r2;
    if ((arg0 == 0) || (arg0 == 2) || (arg0 == 4)) {
        data_020f1f00 = 3;
        temp_r0       = func_0200cac4(&func_0203139c, &data_020f1f40);
        if (temp_r0 != 2) {
            if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
                data_020f1ef4 = temp_r0;
            }
            data_020f1f00 = 9;
            return 0;
        }
        return 1;
    }
    return 0;
}
