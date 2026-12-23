/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_020b3154(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    func_020481e4(arg0, arg2);
    func_020481e4(arg0 + 0xC, arg3);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg4;
}
