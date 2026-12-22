/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
extern M2C_UNK data_02074c70;
extern M2C_UNK data_02074cd0;

void *func_0204ac58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02074c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02074cd0;
    func_020216a8(arg0 + 0x30);
    func_02020f74(arg0);
    return arg0;
}
