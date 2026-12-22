/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200cbc4();       /* extern */
extern s16 data_020f1ee4;
extern s16 data_020f1eec;
extern s32 data_020f1ef4;
extern s32 data_020f1ef8;
extern s32 data_020f1f00;
extern s32 data_020f1f04;
extern s32 data_020f1f08;
extern s32 data_020f1f0c;
extern M2C_UNK data_020f1f40;
extern M2C_UNK data_020f2de0;
extern M2C_UNK func_020307d4;

s32 func_02030858(void) {
    s32 temp_r0;
    s32 var_r0;

    data_020f1f08                       = 0;
    data_020f1f04                       = 0;
    data_020f1ef8                       = 0;
    data_020f1ee4                       = 0;
    data_020f1eec                       = 1;
    data_020f1ef4                       = 0;
    M2C_FIELD(&data_020f1f40, s32 *, 0) = 0;
    M2C_FIELD(&data_020f1f40, s16 *, 4) = 0;
    data_020f1f0c                       = 0;
    data_020f1f00                       = 3;
    temp_r0                             = func_0200cbc4(&data_020f2de0, &func_020307d4, 2);
    if (temp_r0 != 2) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = temp_r0;
        }
        data_020f1f00 = 0xA;
        var_r0        = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        return 0;
    }
    return 1;
}
