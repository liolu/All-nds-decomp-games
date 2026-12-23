/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bcd4();                      /* extern */
M2C_UNK func_02021df8();                            /* extern */
extern M2C_UNK data_020a26cc;
extern M2C_UNK data_020a26f0;

void *func_0200bcb0(void *arg0) {
    func_02021df8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a26cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a26f0;
    func_0200bcd4(arg0);
    return arg0;
}
