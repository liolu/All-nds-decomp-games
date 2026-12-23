/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02013438();                   /* extern */
extern M2C_UNK data_020bb6f4;

s32 func_020136a0(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return 1;
    }
    if ((func_02013438(M2C_FIELD(&data_020bb6f4, s32 *, 4), arg0, arg1) != 0) &&
        (func_02013438(M2C_FIELD(&data_020bb6f4, s32 *, 8), arg0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
