/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                      /* extern */
extern M2C_UNK data_020cb300;

void *func_0202c8b4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_020cb300;
    func_0200fd04(arg0 + 0x30);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cb300;
    func_0200fd04(arg0);
    return arg0;
}
