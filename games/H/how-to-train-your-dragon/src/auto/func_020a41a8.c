/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_020a41a8(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 arg6, s32 *arg7, u8 *arg8) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) *arg2;
    func_020481e4(arg0 + 4, arg3);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) *arg4;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg5;
    func_020481e4(arg0 + 0x18, arg6);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) *arg7;
    M2C_FIELD(arg0, u8 *, 0x28)  = (u8) *arg8;
}
