/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200184c();                      /* extern */
M2C_UNK func_0200836c();                      /* extern */
M2C_UNK func_0205cfe8();                            /* extern */
extern M2C_UNK data_020afc5c;
extern M2C_UNK data_020afcac;

void *func_020046f4(void *arg0) {
    func_0205cfe8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020afc5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020afcac;
    func_0200836c(arg0 + 0x88);
    func_0200184c(arg0 + 0xE0);
    return arg0;
}
