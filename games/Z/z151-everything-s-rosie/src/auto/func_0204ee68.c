/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
extern M2C_UNK data_02072040;
extern M2C_UNK data_0207209c;

void *func_0204ee68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02072040;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0207209c;
    func_020213d0(arg0 + 0x3C);
    func_02020c9c(arg0);
    return arg0;
}
