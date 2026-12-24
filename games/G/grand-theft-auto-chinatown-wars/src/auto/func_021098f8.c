/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02145390();         /* extern */
extern M2C_UNK data_0216be54;

void func_021098f8(void *arg0, s16 arg1, s32 arg2) {
    func_02145390(arg0 + 6, &data_0216be54, 2);
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
