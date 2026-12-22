/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200ec4c();                         /* extern */
M2C_UNK func_02012a60();                            /* extern */
extern M2C_UNK data_020c6f58;
extern M2C_UNK data_020c6f68;

void *func_0201c188(void *arg0) {
    func_02012a60();
    func_0200ec4c(arg0 + 0x20);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c6f58;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020c6f68;
    return arg0;
}
