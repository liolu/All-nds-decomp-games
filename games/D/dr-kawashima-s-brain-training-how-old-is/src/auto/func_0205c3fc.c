#include "m2c.h"

M2C_UNK func_020075a4(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_02007618(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 func_020696b0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern s32 data_020cb184;

void func_0205c3fc(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;

    var_r4  = arg2;
    temp_r0 = func_020696b0(arg0, 0, 9);
    var_r8  = arg1 + (temp_r0 << 0xA);
    if ((arg3 != 0) && (temp_r0 == 0)) {
        var_r8_2 = 0;
        do {
            func_02007618(data_020cb184, var_r4, 0, 0xC0);
            var_r8_2 += 1;
            var_r4 += 0x400;
        } while (var_r8_2 < 5);
        return;
    }
    var_r7 = 0;
    do {
        func_020075a4(data_020cb184, var_r8, var_r4, 0xC0);
        var_r7 += 1;
        var_r8 += 0xC0;
        var_r4 += 0x400;
    } while (var_r7 < 5);
}
