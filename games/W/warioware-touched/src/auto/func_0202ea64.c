/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                      /* extern */
M2C_UNK func_02092cf0(); /* extern */
extern M2C_UNK data_020cb9b0;
extern M2C_UNK func_0202b704;

void *func_0202ea64(void *arg0) {
    func_02092cf0(arg0 + 0x94, 4, 0x30, &func_0202b704);
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020cb9b0;
    func_0200fd04(arg0 + 0x5C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_020cb9b0;
    func_0200fd04(arg0 + 0x2C);
    return arg0;
}
