/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02123a6c();         /* extern */
extern M2C_UNK data_0214f994;

void func_020edb74(void *arg0, s16 arg1, s32 arg2) {
    func_02123a6c(arg0 + 6, &data_0214f994, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
