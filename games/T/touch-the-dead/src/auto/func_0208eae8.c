/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */
M2C_UNK func_0208b4e8();                    /* extern */
s32 func_0208ec50();                                /* extern */
s32 func_0208ec94();                        /* extern */
M2C_UNK func_0208ef70();                            /* extern */
extern M2C_UNK data_020d48a0;

s32 func_0208eae8(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_0208a024();
    if (func_0208ec50() != 0) {
        func_0208a038(temp_r4);
        return 3;
    }
    var_r0 = func_0208ec94(1, 0);
    if (var_r0 == 0) {
        func_0208ef70();
        func_0208b4e8(0xA, 0);
        M2C_FIELD(&data_020d48a0, s32 *, 4) = 0;
        M2C_FIELD(&data_020d48a0, s16 *, 0) = 0;
        func_0208a038(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
