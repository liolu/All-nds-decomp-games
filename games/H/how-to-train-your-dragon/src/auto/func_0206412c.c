/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();                 /* extern */
extern M2C_UNK data_020f2dbc;

void func_0206412c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_020f2dbc;
        func_020481e4(arg1 + 4, arg0 + 4);
        M2C_FIELD(arg1, u8 *, 0x10) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    }
}
