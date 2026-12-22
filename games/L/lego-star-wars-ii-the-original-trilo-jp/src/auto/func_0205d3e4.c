/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d118();             /* extern */
M2C_UNK func_0205d22c();                      /* extern */
extern M2C_UNK data_020feb60;

void *func_0205d3e4(void *arg0, s8 arg1) {
    func_0205d118(arg0, 0xA);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020feb60;
    M2C_FIELD(arg0, s8 *, 0x21)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x20)    = 2;
    func_0205d22c(arg0);
    return arg0;
}
