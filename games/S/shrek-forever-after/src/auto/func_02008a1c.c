/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007bdc();                            /* extern */
M2C_UNK func_02048c94();                            /* extern */
s32 func_02048d50();                                /* extern */
s32 func_0204a0bc();                             /* extern */
extern M2C_UNK data_0213bc60;
extern s32 data_0213bce4;

void func_02008a1c(void) {
    s32 temp_r4;

    temp_r4 = func_02048d50();
    if ((func_0204a0bc() == 0) ||
        (M2C_FIELD(&data_0213bc60, s32 *, 4) = (s32) data_0213bce4, func_02048c94(), (func_0204a0bc(temp_r4) == 0))) {
        func_02007bdc();
    }
}
