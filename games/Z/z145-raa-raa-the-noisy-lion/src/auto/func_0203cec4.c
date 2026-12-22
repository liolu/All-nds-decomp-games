/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203415c();                      /* extern */
extern M2C_UNK data_020731b0;
extern M2C_UNK data_02073250;
extern M2C_UNK data_02073268;
extern M2C_UNK data_02073280;
extern M2C_UNK data_020732a0;

void *func_0203cec4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020731b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02073250;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02073268;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02073280;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_020732a0;
    func_020216a8(arg0 + 0x60);
    func_0203415c(arg0);
    func_02020f74(arg0);
    return arg0;
}
