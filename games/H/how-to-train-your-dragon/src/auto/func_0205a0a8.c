/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_0205a0a8(void *arg0, s32 arg1, s32 *arg2, void *arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 4);
    func_020481e4(arg0 + 0xC, arg4);
}
