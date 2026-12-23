/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */
extern M2C_UNK data_020f6c20;

void func_020886cc(void *arg0, void *arg1) {
    void *temp_r4;

    temp_r4                        = arg0 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f6c20;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) M2C_FIELD(arg1, u8 *, 0);
    func_020481e4(temp_r4 + 4, arg1 + 4);
    M2C_FIELD(temp_r4, u8 *, 0x10) = (u8) M2C_FIELD(arg1, u8 *, 0x10);
}
