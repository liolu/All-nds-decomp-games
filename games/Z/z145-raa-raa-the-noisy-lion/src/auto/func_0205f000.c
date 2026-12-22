/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_02041258();                      /* extern */
extern M2C_UNK data_02077154;
extern M2C_UNK data_020771f4;
extern M2C_UNK data_0207720c;
extern M2C_UNK data_02077224;
extern M2C_UNK data_0207724c;
extern M2C_UNK data_02077258;

void *func_0205f000(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02077154;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020771f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0207720c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02077224;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_0207724c;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02077258;
    func_020216a8(arg0 + 0xA8);
    func_020216a8(arg0 + 0xB0);
    func_020216a8(arg0 + 0xAC);
    func_0201cff0(arg0 + 0x98);
    func_02041258(arg0 + 0x8C);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
