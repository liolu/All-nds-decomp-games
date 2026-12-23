/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_020aa7f4(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4, u8 *arg5) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    func_020481e4(arg0 + 4, arg3);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg4;
    M2C_FIELD(arg0, u8 *, 0x14)  = (u8) *arg5;
}
