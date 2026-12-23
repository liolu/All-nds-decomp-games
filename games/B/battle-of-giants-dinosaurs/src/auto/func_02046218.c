/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_02041cac();                    /* extern */
s32 func_02046380();                                /* extern */
s32 func_020463c4();                        /* extern */
M2C_UNK func_020466a0();                            /* extern */
extern M2C_UNK data_020c5000;

s32 func_02046218(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0203ffe0();
    if (func_02046380() != 0) {
        func_0203fff4(temp_r4);
        return 3;
    }
    var_r0 = func_020463c4(1, 0);
    if (var_r0 == 0) {
        func_020466a0();
        func_02041cac(0xA, 0);
        M2C_FIELD(&data_020c5000, s32 *, 4) = 0;
        M2C_FIELD(&data_020c5000, s16 *, 0) = 0;
        func_0203fff4(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
