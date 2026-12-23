/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_02062f3c(void *arg0, s32 arg1, s32 *arg2, u8 *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    M2C_FIELD(arg0, u8 *, 4)  = (u8) *arg3;
    func_020481e4(arg0 + 8, arg4);
}
