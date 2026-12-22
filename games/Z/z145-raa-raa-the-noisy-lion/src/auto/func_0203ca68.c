/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_0203415c();                      /* extern */
extern M2C_UNK data_02073018;
extern M2C_UNK data_020730b8;
extern M2C_UNK data_020730d0;
extern M2C_UNK data_020730e8;
extern M2C_UNK data_02073108;

void *func_0203ca68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02073018;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020730b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020730d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020730e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02073108;
    func_020216a8(arg0 + 0x60);
    func_0203415c(arg0);
    func_02020f74(arg0);
    return arg0;
}
