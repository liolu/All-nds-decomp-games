/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203415c();                      /* extern */
extern M2C_UNK data_020737ac;
extern M2C_UNK data_0207384c;
extern M2C_UNK data_02073864;
extern M2C_UNK data_0207387c;
extern M2C_UNK data_0207389c;

void *func_02041ce0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020737ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0207384c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02073864;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_0207387c;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0207389c;
    func_020216a8(arg0 + 0x60);
    func_0203415c(arg0);
    func_02020f74(arg0);
    return arg0;
}
