/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                         /* extern */
extern M2C_UNK data_020cbaec;

void *func_0202ecd4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020cbaec;
    func_0200fd04(arg0 + 0x1C);
    return arg0;
}
