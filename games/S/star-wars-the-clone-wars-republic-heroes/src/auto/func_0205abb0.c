/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
M2C_UNK func_020573b4();                    /* extern */
s32 func_0205ad18();                                /* extern */
s32 func_0205ad5c();                        /* extern */
M2C_UNK func_0205b038();                            /* extern */
extern M2C_UNK data_020b53e0;

s32 func_0205abb0(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020570e4();
    if (func_0205ad18() != 0) {
        func_020570f8(temp_r4);
        return 3;
    }
    var_r0 = func_0205ad5c(1, 0);
    if (var_r0 == 0) {
        func_0205b038();
        func_020573b4(0xA, 0);
        M2C_FIELD(&data_020b53e0, s32 *, 4) = 0;
        M2C_FIELD(&data_020b53e0, s16 *, 0) = 0;
        func_020570f8(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
