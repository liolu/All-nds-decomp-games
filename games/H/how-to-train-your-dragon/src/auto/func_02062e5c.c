/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_02062e5c(void *arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg3;
    func_020481e4(arg0 + 8, arg4);
}
