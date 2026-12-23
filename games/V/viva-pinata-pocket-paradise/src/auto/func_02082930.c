/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02080fd4();                        /* extern */
s32 func_0208112c();                  /* extern */
extern M2C_UNK data_020ce540;

s32 func_02082930(s32 arg0, s32 arg1, s16 *arg2) {
    s32 temp_r0;

    temp_r0 = func_0208112c(&data_020ce540, arg0);
    if (temp_r0 != 0) {
        *arg2 = func_02080fd4(temp_r0, arg1);
        return 1;
    }
    return 0;
}
