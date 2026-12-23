/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();              /* extern */

void func_020886fc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0);
    func_020481e4(arg0 + 4, arg1 + 4);
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) M2C_FIELD(arg1, u8 *, 0x10);
}
