/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209522c();
extern M2C_UNK data_027e0080;

M2C_UNK **func_02095260(M2C_UNK **arg0) {
    *arg0                               = &data_027e0080;
    M2C_FIELD(&data_027e0080, s32 *, 4) = (s32) (M2C_FIELD(&data_027e0080, s32 *, 4) + 1);
    func_0209522c((s32) arg0);
    return arg0;
}
