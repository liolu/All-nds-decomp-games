/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015210();                         /* extern */
extern M2C_UNK data_020a113c;
extern M2C_UNK data_020a1158;

void *func_0201de58(void *arg0) {
    func_02015210(arg0 + 0x40);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a113c;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_020a1158;
    return arg0;
}
