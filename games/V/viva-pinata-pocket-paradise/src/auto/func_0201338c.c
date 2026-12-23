/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011674();                         /* extern */
extern M2C_UNK data_020a3210;

s32 func_0201338c(s32 arg0) {
    if ((arg0 != 0) && ((u32) (M2C_FIELD(&data_020a3210, s32 *, 8) - 2) <= 1U)) {
        func_02011674(8);
        return 1;
    }
    if ((arg0 == 0) && (M2C_FIELD(&data_020a3210, s32 *, 8) == 8)) {
        func_02011674(1);
        return 1;
    }
    return 0;
}
