/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                    /* extern */

void func_020aea54(void *arg0, void *arg1) {
    func_020481e4();
    func_020481e4(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(arg1, u8 *, 0x18);
}
