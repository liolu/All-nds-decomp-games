/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_020ab280(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, u8 *arg5) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    func_020481e4(arg0 + 8, arg3);
    func_020481e4(arg0 + 0x14, arg4);
    M2C_FIELD(arg0, u8 *, 0x20) = (u8) *arg5;
}
