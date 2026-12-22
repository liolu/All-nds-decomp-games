/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
extern M2C_UNK data_020758e0;
extern M2C_UNK data_0207593c;

void *func_020522b8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020758e0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0207593c;
    func_020216a8(arg0 + 0x3C);
    func_02020f74(arg0);
    return arg0;
}
