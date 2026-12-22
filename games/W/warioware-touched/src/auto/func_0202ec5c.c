/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                      /* extern */
extern M2C_UNK data_020cbaec;

void *func_0202ec5c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_020cbaec;
    func_0200fd04(arg0 + 0x58);
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_020cbaec;
    func_0200fd04(arg0 + 0x28);
    return arg0;
}
