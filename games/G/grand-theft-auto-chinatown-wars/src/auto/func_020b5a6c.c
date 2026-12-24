/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();             /* extern */
extern M2C_UNK data_027e0080;

M2C_UNK **func_020b5a6c(M2C_UNK **arg0) {
    *arg0                               = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_01ff80c4(arg0, 0);
    return arg0;
}
