#include "m2c.h"

M2C_UNK func_02130e68();           /* extern */
M2C_UNK func_0213387c();                         /* extern */
extern M2C_UNK data_02284408;

void func_021345e4(void *arg0) {
    func_0213387c(M2C_FIELD(arg0, s32 *, 0x40));
    func_02130e68(&data_02284408, arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
}
