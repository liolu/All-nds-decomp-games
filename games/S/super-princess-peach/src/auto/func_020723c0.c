/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cbb4();                            /* extern */
extern M2C_UNK data_0214a1fc;
extern M2C_UNK data_02159424;
extern M2C_UNK data_0215944c;
extern M2C_UNK data_0215945c;
extern M2C_UNK data_0215947c;
extern M2C_UNK data_02159d9c;

void *func_020723c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02159424;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0215944c;
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &data_0214a1fc;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0215945c;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02159d9c;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0215947c;
    func_0200cbb4(arg0);
    return arg0;
}
