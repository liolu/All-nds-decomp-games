/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208af38();                                /* extern */
s32 func_0208af7c();                        /* extern */
M2C_UNK func_0208b258();                            /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */
M2C_UNK func_02095420();                    /* extern */
extern M2C_UNK data_020c7580;

s32 func_0208add0(void) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02094fc8();
    if (func_0208af38() != 0) {
        func_02094fdc(temp_r4);
        return 3;
    }
    var_r0 = func_0208af7c(1, 0);
    if (var_r0 == 0) {
        func_0208b258();
        func_02095420(0xA, 0);
        M2C_FIELD(&data_020c7580, s32 *, 4) = 0;
        M2C_FIELD(&data_020c7580, s16 *, 0) = 0;
        func_02094fdc(temp_r4);
        var_r0 = 0;
    }
    return var_r0;
}
