/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002f2c(void *);                      /* extern */
M2C_UNK func_0200cbb4(void *);                      /* extern */
extern M2C_UNK data_02149aa0;
extern M2C_UNK data_0214a058;
extern M2C_UNK data_0214a0d0;
extern M2C_UNK data_0214a134;
extern M2C_UNK data_0214a1fc;
extern M2C_UNK data_0214a284;
extern M2C_UNK data_0214a308;

void *func_0200fd24(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a284;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_0214a308;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_0214a1fc;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a134;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a058;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214a0d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_02149aa0;
    func_02002f2c(arg0 + 0x14);
    func_0200cbb4(arg0);
    return arg0;
}
