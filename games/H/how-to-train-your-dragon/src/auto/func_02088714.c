/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */

void func_02088714(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    *arg0 = *arg2;
    func_020481e4(arg0 + 4, arg3);
}
