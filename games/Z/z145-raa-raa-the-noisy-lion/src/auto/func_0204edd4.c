/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
extern M2C_UNK data_02075350;
extern M2C_UNK data_020753ac;

void *func_0204edd4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075350;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020753ac;
    func_020216a8(arg0 + 0x34);
    func_02020f74(arg0);
    return arg0;
}
