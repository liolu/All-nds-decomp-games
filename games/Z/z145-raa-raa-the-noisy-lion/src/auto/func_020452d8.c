/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_0203415c();                      /* extern */
M2C_UNK func_020385bc();                      /* extern */
extern M2C_UNK data_02073e78;
extern M2C_UNK data_02073f18;
extern M2C_UNK data_02073f30;
extern M2C_UNK data_02073f48;
extern M2C_UNK data_02073f68;
extern M2C_UNK data_02073f74;

void *func_020452d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02073e78;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02073f18;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02073f30;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02073f48;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02073f68;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02073f74;
    func_020216a8(arg0 + 0x68);
    func_020216a8(arg0 + 0x6C);
    func_020216a8(arg0 + 0x70);
    func_020385bc(arg0 + 0x74);
    func_0203415c(arg0);
    func_02020f74(arg0);
    return arg0;
}
