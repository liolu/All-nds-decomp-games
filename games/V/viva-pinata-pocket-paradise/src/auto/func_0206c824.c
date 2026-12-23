/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013a04();        /* extern */
M2C_UNK func_0206c900();                      /* extern */
extern M2C_UNK data_020b7618;
extern M2C_UNK data_020b763c;

void *func_0206c824(void *arg0, M2C_UNK arg1) {
    func_02013a04(arg0, arg1, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b7618;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b763c;
    func_0206c900(arg0);
    return arg0;
}
