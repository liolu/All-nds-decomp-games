/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_02021988();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
extern M2C_UNK data_02075ef4;
extern M2C_UNK data_02075f94;
extern M2C_UNK data_02075fac;
extern M2C_UNK data_02075fc4;
extern M2C_UNK data_02075fec;
extern M2C_UNK data_02075ff8;
extern M2C_UNK data_02076008;

void *func_0205aeac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075ef4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02075f94;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02075fac;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02075fc4;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02075fec;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02075ff8;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_02076008;
    func_020213d0(arg0 + 0x8C);
    func_0201cfe4(arg0 + 0xB8);
    func_02021988(arg0 + 0x9C);
    func_0201cfe4(arg0 + 0x90);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
