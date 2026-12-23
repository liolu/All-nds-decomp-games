/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201348c();                   /* extern */
extern M2C_UNK data_020bb6f4;

s32 func_020136dc(s32 arg0, s32 arg1) {
    s32 temp_r6;

    if (arg0 == 0) {
        return 1;
    }
    temp_r6 = func_0201348c(M2C_FIELD(&data_020bb6f4, s32 *, 8), arg0, arg1);
    if ((func_0201348c(M2C_FIELD(&data_020bb6f4, s32 *, 4), arg0, arg1) != 0) && (temp_r6 != 0)) {
        return 1;
    }
    return 0;
}
