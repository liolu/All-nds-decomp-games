/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd04();                         /* extern */
extern M2C_UNK data_020cb220;

void *func_0202c744(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020cb220;
    func_0200fd04(arg0 + 4);
    return arg0;
}
