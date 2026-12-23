/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01fff320();                   /* extern */
extern M2C_UNK data_020c2e0c;

s32 func_0202ae4c(s32 arg0, s32 arg1) {
    if ((arg0 >= 0) && (arg0 < (s32) M2C_FIELD(&data_020c2e0c, s32 *, 8)) && (arg1 >= 0) &&
        (arg1 < (s32) M2C_FIELD(&data_020c2e0c, s32 *, 4))) {
        return func_01fff320(M2C_FIELD(&data_020c2e0c, s32 *, 0), (arg0 + (arg1 * M2C_FIELD(&data_020c2e0c, s32 *, 8))) * 4,
                             4);
    }
    return 0;
}
