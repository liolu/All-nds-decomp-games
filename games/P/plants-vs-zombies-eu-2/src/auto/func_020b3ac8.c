/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b3b18();                      /* extern */
extern M2C_UNK data_020eab30;
extern M2C_UNK data_020eab60;

void *func_020b3ac8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020eab30;
    M2C_FIELD(arg0, M2C_UNK **, 4)    = &data_020eab60;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &data_020eab60;
    M2C_FIELD(arg0, M2C_UNK **, 0x9C) = &data_020eab60;
    func_020b3b18(arg0 + 0xE8);
    func_020b3b18(arg0 + 0x188);
    func_020b3b18(arg0 + 0x228);
    return arg0;
}
