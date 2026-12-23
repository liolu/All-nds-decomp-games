/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff934();                                /* extern */
M2C_UNK func_01fff948();                         /* extern */
M2C_UNK func_0208d94c();                    /* extern */
s32 func_02091c84();                                /* extern */
s32 func_02091cc8();                        /* extern */
M2C_UNK func_02091fa4();                            /* extern */
extern M2C_UNK data_020d6600;

s32 func_02091b1c(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_01fff934();
    if (func_02091c84() != 0) {
        func_01fff948(temp_r4);
        return 3;
    }
    var_r0 = func_02091cc8(1, 0);
    if (var_r0 == 0) {
        func_02091fa4();
        func_0208d94c(0xA, 0);
        M2C_FIELD(&data_020d6600, s32 *, 4) = 0;
        M2C_FIELD(&data_020d6600, s16 *, 0) = 0;
        func_01fff948(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
