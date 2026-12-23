/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02055040();         /* extern */
extern M2C_UNK data_020a4848;

void func_0206b57c(void *arg0, s16 arg1, s32 arg2) {
    func_02055040(arg0 + 6, &data_020a4848, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
