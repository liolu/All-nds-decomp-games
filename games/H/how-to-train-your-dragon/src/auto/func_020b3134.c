/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                    /* extern */

void func_020b3134(void *arg0, void *arg1) {
    func_020481e4();
    func_020481e4(arg0 + 0xC, arg1 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, u8 *, 0x1C)  = (u8) M2C_FIELD(arg1, u8 *, 0x1C);
}
