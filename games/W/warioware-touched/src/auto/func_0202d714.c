/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                         /* extern */
extern M2C_UNK data_020cb64c;

void *func_0202d714(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_020cb64c;
    func_0200fd04(arg0 + 8);
    return arg0;
}
